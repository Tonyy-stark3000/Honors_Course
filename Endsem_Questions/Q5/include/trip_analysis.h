#ifndef TRIP_ANALYSIS_H
#define TRIP_ANALYSIS_H

typedef struct
{
    int tripId;
    float distanceKm;
    float fuelLiters;
    float durationMinutes;
    float maxSpeedKmph;

} TripData;


int validateTrip(const TripData *trip);

float calculateFuelEfficiency(const TripData *trip);

float calculateAverageSpeed(const TripData *trip);

int classifyTrip(const TripData *trip);

int findInefficientTrips(const TripData trips[], int size,
                         float threshold, int resultIds[]);

int calculateFleetSummary(const TripData trips[], int size,
                          float *totalDistance, float *totalFuel);

#endif
