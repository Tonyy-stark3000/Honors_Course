
#ifndef MODULE_H
#define MODULE_H


// Vehicle type enumeration
typedef enum
{
    SEDAN,
    SUV,
    HATCHBACK,
    TRUCK

} VehicleType;


// Service status enumeration
typedef enum
{
    NOT_REQUIRED,
    SERVICE_DUE,
    SERVICE_OVERDUE

} ServiceStatus;


// Vehicle structure
typedef struct
{
    int vehicleId;
    VehicleType type;
    float totalDistance;
    float distanceSinceService;
    ServiceStatus status;
    float estimatedServiceCost;

} Vehicle;


// Function prototypes

ServiceStatus determineServiceStatus(float distanceSinceService);

float calculateServiceCost(VehicleType type,
                           ServiceStatus status);

void updateVehicleRecords(Vehicle vehicles[], int size);

Vehicle* findVehicleById(Vehicle vehicles[], int size,
                         int vehicleId);

int filterVehiclesForService(const Vehicle vehicles[],
                             int size,
                             Vehicle result[]);

float calculateFleetServiceCost(const Vehicle vehicles[],
                                int size);


#endif
