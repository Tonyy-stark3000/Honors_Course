
#include <stdio.h>
#include "module.h"

/* Helper: Convert VehicleType enum to readable text */
const char* getVehicleTypeName(VehicleType type)
{
    switch(type)
    {
        case SEDAN:     return "SEDAN";
        case SUV:       return "SUV";
        case HATCHBACK: return "HATCHBACK";
        case TRUCK:     return "TRUCK";
        default:        return "UNKNOWN";
    }
}

/* Helper: Convert ServiceStatus enum to readable text */
const char* getServiceStatusName(ServiceStatus status)
{
    switch(status)
    {
        case NOT_REQUIRED:    return "NOT_REQUIRED";
        case SERVICE_DUE:    return "SERVICE_DUE";
        case SERVICE_OVERDUE: return "SERVICE_OVERDUE";
        default:              return "UNKNOWN";
    }
}

/* Helper: Display one vehicle */
void displayVehicle(Vehicle vehicle)
{
    printf("ID: %d | Type: %-10s | Distance: %.0f km"
           " | Since Service: %.0f km | Status: %-16s"
           " | Cost: Rs. %.2f\n",
           vehicle.vehicleId,
           getVehicleTypeName(vehicle.type),
           vehicle.totalDistance,
           vehicle.distanceSinceService,
           getServiceStatusName(vehicle.status),
           vehicle.estimatedServiceCost);
}

/* Helper: Display an array of vehicles */
void displayVehicleArray(const Vehicle vehicles[], int size)
{
    if(size == 0)
    {
        printf("No vehicles found.\n");
        return;
    }

    for(int i = 0; i < size; i++)
        displayVehicle(vehicles[i]);
}

/* Helper: Compare two vehicle records field by field */
int recordsEqual(Vehicle a, Vehicle b)
{
    return a.vehicleId == b.vehicleId &&
           a.type == b.type &&
           a.totalDistance == b.totalDistance &&
           a.distanceSinceService == b.distanceSinceService &&
           a.status == b.status &&
           a.estimatedServiceCost == b.estimatedServiceCost;
}

/* Helper: Print PASS or FAIL */
void printResult(int passed)
{
    printf("Result: %s\n\n", passed ? "PASS" : "FAIL");
}

int main(void)
{
    printf("========================================\n");
    printf("   VEHICLE SERVICE MANAGEMENT SYSTEM\n");
    printf("========================================\n\n");


    /* TC-01 to TC-04: Service Status Boundaries */

    printf("TC-01: Distance below 10000 km\n");
    ServiceStatus status = determineServiceStatus(8000);
    printf("Expected: NOT_REQUIRED | Actual: %s\n",
           getVehicleTypeName(SEDAN) ? getServiceStatusName(status) : "");
    printResult(status == NOT_REQUIRED);


    printf("TC-02: Distance exactly 10000 km\n");
    status = determineServiceStatus(10000);
    printf("Expected: SERVICE_DUE | Actual: %s\n",
           getServiceStatusName(status));
    printResult(status == SERVICE_DUE);


    printf("TC-03: Distance exactly 12000 km\n");
    status = determineServiceStatus(12000);
    printf("Expected: SERVICE_DUE | Actual: %s\n",
           getServiceStatusName(status));
    printResult(status == SERVICE_DUE);


    printf("TC-04: Distance greater than 12000 km\n");
    status = determineServiceStatus(13500);
    printf("Expected: SERVICE_OVERDUE | Actual: %s\n",
           getServiceStatusName(status));
    printResult(status == SERVICE_OVERDUE);


    /* TC-05: Base Service Cost for Each Vehicle Type */

    printf("TC-05: Base service cost for each vehicle type\n");

    float sedanCost = calculateServiceCost(SEDAN, SERVICE_DUE);
    float suvCost = calculateServiceCost(SUV, SERVICE_DUE);
    float hatchbackCost = calculateServiceCost(HATCHBACK, SERVICE_DUE);
    float truckCost = calculateServiceCost(TRUCK, SERVICE_DUE);

    printf("SEDAN:     Rs. %.2f (Expected: 4000)\n", sedanCost);
    printf("SUV:       Rs. %.2f (Expected: 6000)\n", suvCost);
    printf("HATCHBACK: Rs. %.2f (Expected: 3000)\n", hatchbackCost);
    printf("TRUCK:     Rs. %.2f (Expected: 10000)\n", truckCost);

    printResult(sedanCost == 4000 &&
                suvCost == 6000 &&
                hatchbackCost == 3000 &&
                truckCost == 10000);


    /* TC-06: Overdue Service Surcharge */

    printf("TC-06: Overdue service surcharge\n");

    float overdueCost = calculateServiceCost(SUV, SERVICE_OVERDUE);

    printf("SUV overdue cost: Rs. %.2f\n", overdueCost);
    printf("Expected cost: Rs. 7200.00\n");

    printResult(overdueCost == 7200);


    /* Common fleet for TC-07, TC-08, TC-10, TC-11 and TC-12 */

    Vehicle vehicles[] =
    {
        {101, SEDAN,     25000,  8000, NOT_REQUIRED, 0},
        {102, SUV,       42000, 11000, NOT_REQUIRED, 0},
        {103, TRUCK,     85000, 13500, NOT_REQUIRED, 0},
        {104, HATCHBACK, 18000, 10000, NOT_REQUIRED, 0},
        {105, SEDAN,     32000, 12500, NOT_REQUIRED, 0}
    };

    int size = sizeof(vehicles) / sizeof(vehicles[0]);

    /* Update records before searching/filtering */
    updateVehicleRecords(vehicles, size);


    /* TC-07: Search for an Existing Vehicle */

    printf("TC-07: Search for an existing vehicle (ID 103)\n");

    Vehicle* found = findVehicleById(vehicles, size, 103);

    if(found != NULL)
    {
        printf("Vehicle found:\n");
        displayVehicle(*found);
        printResult(1);
    }
    else
    {
        printf("Vehicle not found.\n");
        printResult(0);
    }


    /* TC-08: Search for a Nonexistent Vehicle */

    printf("TC-08: Search for a nonexistent vehicle (ID 999)\n");

    found = findVehicleById(vehicles, size, 999);

    printf("Expected: Vehicle not found\n");

    printResult(found == NULL);


    /* TC-09: Fleet with No Vehicles Requiring Service */

    printf("TC-09: Fleet with no vehicles requiring service\n");

    Vehicle noServiceFleet[] =
    {
        {201, SEDAN,     15000, 3000, NOT_REQUIRED, 0},
        {202, SUV,       20000, 5000, NOT_REQUIRED, 0},
        {203, HATCHBACK, 10000, 9000, NOT_REQUIRED, 0}
    };

    int noServiceSize =
        sizeof(noServiceFleet) / sizeof(noServiceFleet[0]);

    Vehicle noServiceResult[noServiceSize];

    updateVehicleRecords(noServiceFleet, noServiceSize);

    int noServiceCount =
        filterVehiclesForService(noServiceFleet,
                                 noServiceSize,
                                 noServiceResult);

    float noServiceCost =
        calculateFleetServiceCost(noServiceFleet, noServiceSize);

    printf("Vehicles requiring service: %d\n", noServiceCount);
    printf("Total fleet service cost: Rs. %.2f\n", noServiceCost);

    printResult(noServiceCount == 0 && noServiceCost == 0);


    /* TC-10: Fleet with Multiple Vehicles Requiring Service */

    printf("TC-10: Fleet with multiple vehicles requiring service\n");

    Vehicle serviceResult[size];

    int serviceCount =
        filterVehiclesForService(vehicles, size, serviceResult);

    printf("Vehicles requiring service:\n");
    displayVehicleArray(serviceResult, serviceCount);

    printf("Total vehicles requiring service: %d\n", serviceCount);

    float totalCost = calculateFleetServiceCost(vehicles, size);

    printf("Total fleet service cost: Rs. %.2f\n", totalCost);

    printResult(serviceCount == 4 && totalCost == 25800);


    /* TC-11: Fleet Containing Different Vehicle Types */

    printf("TC-11: Fleet containing different vehicle types\n");

    displayVehicleArray(vehicles, size);

    printResult(vehicles[0].type == SEDAN &&
                vehicles[1].type == SUV &&
                vehicles[2].type == TRUCK &&
                vehicles[3].type == HATCHBACK);


    /* TC-12: Original Records Remain Unchanged After Filtering */

    printf("TC-12: Verify original records remain unchanged after filtering\n");

    Vehicle originalRecords[size];

    for(int i = 0; i < size; i++)
        originalRecords[i] = vehicles[i];

    Vehicle filteredRecords[size];

    int filteredCount =
        filterVehiclesForService(vehicles, size, filteredRecords);

    int unchanged = 1;

    for(int i = 0; i < size; i++)
    {
        if(!recordsEqual(vehicles[i], originalRecords[i]))
        {
            unchanged = 0;
            break;
        }
    }

    printf("Original fleet after filtering:\n");
    displayVehicleArray(vehicles, size);

    printf("Filtered vehicle count: %d\n", filteredCount);
    printf("Original records unchanged: %s\n",
           unchanged ? "YES" : "NO");

    printResult(unchanged);


    printf("========================================\n");
    printf("          TESTING COMPLETED\n");
    printf("========================================\n");

    return 0;
}
