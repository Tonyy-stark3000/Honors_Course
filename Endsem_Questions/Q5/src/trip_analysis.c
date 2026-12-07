#include <math.h>
#include <stddef.h>
#include "/mnt/d/Sujay_Patil/Q5/include/trip_analysis.h"

/* FR-01: Validate Trip */

int validateTrip(const TripData *trip)
{
    if (trip == NULL)
    {
        return 0;
    }

    if (trip->tripId <= 0 ||
        !isfinite(trip->distanceKm) ||
        !isfinite(trip->fuelLiters) ||
        !isfinite(trip->durationMinutes) ||
        !isfinite(trip->maxSpeedKmph))
    {
        return 0;
    }

    if (trip->distanceKm <= 0 ||
        trip->fuelLiters <= 0 ||
        trip->durationMinutes <= 0 ||
        trip->maxSpeedKmph < 0)
    {
        return 0;
    }

    return 1;
}


/* FR-02: Calculate Fuel Efficiency */

float calculateFuelEfficiency(const TripData *trip)
{
    if (!validateTrip(trip))
    {
        return -1.0f;
    }

    return trip->distanceKm / trip->fuelLiters;
}


/* FR-03: Calculate Average Speed */

float calculateAverageSpeed(const TripData *trip)
{
    if (!validateTrip(trip))
    {
        return -1.0f;
    }

    return trip->distanceKm / (trip->durationMinutes / 60.0f);
}


/* FR-04: Classify Trip */

int classifyTrip(const TripData *trip)
{
    float efficiency;

    if (!validateTrip(trip))
    {
        return -1;
    }

    efficiency = calculateFuelEfficiency(trip);

    if (efficiency < 10.0f)
    {
        return 0;       // POOR
    }
    else if (efficiency < 15.0f)
    {
        return 1;       // AVERAGE
    }
    else
    {
        return 2;       // GOOD
    }
}


/* FR-05: Find Inefficient Trips */

int findInefficientTrips(const TripData trips[], int size,
                         float threshold, int resultIds[])
{
    int count = 0;

    if (trips == NULL || resultIds == NULL ||
        size <= 0 || !isfinite(threshold) || threshold <= 0)
    {
        return -1;
    }

    /*
     * First pass: validate every trip.
     * This ensures resultIds remains unchanged on failure.
     */

    for (int i = 0; i < size; i++)
    {
        if (!validateTrip(&trips[i]))
        {
            return -1;
        }
    }

    /*
     * Second pass: collect inefficient trip IDs.
     */

    for (int i = 0; i < size; i++)
    {
        if (calculateFuelEfficiency(&trips[i]) < threshold)
        {
            resultIds[count] = trips[i].tripId;
            count++;
        }
    }

    return count;
}


/* FR-06: Calculate Fleet Summary */

int calculateFleetSummary(const TripData trips[], int size,
                          float *totalDistance, float *totalFuel)
{
    float distanceSum = 0.0f;
    float fuelSum = 0.0f;

    if (trips == NULL || totalDistance == NULL ||
        totalFuel == NULL || size <= 0)
    {
        return 0;
    }

    /*
     * Calculate using local variables.
     * Output pointers are not modified until success.
     */

    for (int i = 0; i < size; i++)
    {
        if (!validateTrip(&trips[i]))
        {
            return 0;
        }

        distanceSum += trips[i].distanceKm;
        fuelSum += trips[i].fuelLiters;
    }

    *totalDistance = distanceSum;
    *totalFuel = fuelSum;

    return 1;
}
