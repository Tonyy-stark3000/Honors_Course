#include <stddef.h>
#include "module.h"


// FR-01: Determine service status based on distance
ServiceStatus determineServiceStatus(float distanceSinceService)
{
    if(distanceSinceService < 10000)
    {
        return NOT_REQUIRED;
    }
    else if(distanceSinceService <= 12000)
    {
        return SERVICE_DUE;
    }
    else
    {
        return SERVICE_OVERDUE;
    }
}


// FR-02: Calculate estimated service cost
float calculateServiceCost(VehicleType type, ServiceStatus status)
{
    float baseCost = 0;

    switch(type)
    {
        case SEDAN:
            baseCost = 4000;
            break;

        case SUV:
            baseCost = 6000;
            break;

        case HATCHBACK:
            baseCost = 3000;
            break;

        case TRUCK:
            baseCost = 10000;
            break;
    }

    if(status == NOT_REQUIRED)
    {
        return 0;
    }
    else if(status == SERVICE_DUE)
    {
        return baseCost;
    }
    else if(status == SERVICE_OVERDUE)
    {
        return baseCost * 1.20f;
    }

    return 0;
}


// FR-03: Update service records of all vehicles
void updateVehicleRecords(Vehicle vehicles[], int size)
{
    for(int i = 0; i < size; i++)
    {
        vehicles[i].status = determineServiceStatus(
            vehicles[i].distanceSinceService
        );

        vehicles[i].estimatedServiceCost = calculateServiceCost(
            vehicles[i].type,
            vehicles[i].status
        );
    }
}


// FR-04: Search vehicle using its ID
Vehicle* findVehicleById(Vehicle vehicles[], int size, int vehicleId)
{
    for(int i = 0; i < size; i++)
    {
        if(vehicles[i].vehicleId == vehicleId)
        {
            return &vehicles[i];
        }
    }

    return NULL;
}


// FR-05: Filter vehicles requiring maintenance
int filterVehiclesForService(const Vehicle vehicles[], int size,
                             Vehicle result[])
{
    int count = 0;

    for(int i = 0; i < size; i++)
    {
        if(vehicles[i].status == SERVICE_DUE ||
           vehicles[i].status == SERVICE_OVERDUE)
        {
            result[count] = vehicles[i];
            count++;
        }
    }

    return count;
}


// FR-06: Calculate total fleet maintenance cost
float calculateFleetServiceCost(const Vehicle vehicles[], int size)
{
    float totalCost = 0;

    for(int i = 0; i < size; i++)
    {
        totalCost += vehicles[i].estimatedServiceCost;
    }

    return totalCost;
}
