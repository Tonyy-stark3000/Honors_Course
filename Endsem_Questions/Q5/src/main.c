#include <stdio.h>
#include "/mnt/d/Sujay_Patil/Q5/include/trip_analysis.h"

int main(void)
{
    TripData trips[] =
    {
        {101, 120.0f,  8.0f, 120.0f, 100.0f},
        {102, 200.0f, 20.0f, 240.0f, 110.0f},
        {103, 150.0f, 15.0f, 180.0f,  90.0f},
        {104, 180.0f, 12.0f, 180.0f, 120.0f},
        {105, 100.0f, 20.0f, 150.0f,  80.0f}
    };

    int size = sizeof(trips) / sizeof(trips[0]);

    int resultIds[5];
    int count;

    float totalDistance;
    float totalFuel;

    float threshold = 12.0f;

    const char *classification[] =
    {
        "POOR",
        "AVERAGE",
        "GOOD"
    };

    printf("========== VEHICLE TRIP ANALYSIS ==========\n\n");

    printf("%-10s %-15s %-15s %-15s\n",
           "Trip ID", "Efficiency", "Avg Speed", "Class");

    printf("--------------------------------------------------------\n");

    for (int i = 0; i < size; i++)
    {
        float efficiency;
        float avgSpeed;
        int category;

        if (!validateTrip(&trips[i]))
        {
            printf("Invalid trip record: %d\n", i);
            continue;
        }

        efficiency = calculateFuelEfficiency(&trips[i]);
        avgSpeed = calculateAverageSpeed(&trips[i]);
        category = classifyTrip(&trips[i]);

        printf("%-10d %-15.2f %-15.2f %-15s\n",
               trips[i].tripId,
               efficiency,
               avgSpeed,
               classification[category]);
    }

    printf("\n========== INEFFICIENT TRIPS ==========\n");

    count = findInefficientTrips(trips, size,
                                 threshold, resultIds);

    if (count == -1)
    {
        printf("Unable to process trip records.\n");
    }
    else
    {
        printf("Efficiency threshold: %.2f km/l\n", threshold);

        printf("Inefficient trip IDs: ");

        if (count == 0)
        {
            printf("None");
        }

        for (int i = 0; i < count; i++)
        {
            printf("%d ", resultIds[i]);
        }

        printf("\nTotal inefficient trips: %d\n", count);
    }

    printf("\n========== FLEET SUMMARY ==========\n");

    if (calculateFleetSummary(trips, size,
                              &totalDistance, &totalFuel))
    {
        printf("Total distance: %.2f km\n", totalDistance);
        printf("Total fuel: %.2f liters\n", totalFuel);
    }
    else
    {
        printf("Unable to calculate fleet summary.\n");
    }

    return 0;
}
