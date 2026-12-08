Coding Marathon
q1
q2
q3
q4
q5
C Programming Assignment 3: Vehicle Service Management System
Difficulty: Intermediate
Topics: Structures, Arrays of Structures, Enumerations, Functions, Pointers, Conditional Logic

1. Software Development Scenario
An automotive company operates a vehicle testing fleet. Each vehicle undergoes periodic maintenance based on its accumulated mileage.

Develop a Vehicle Service Management System in C to maintain vehicle records and determine service requirements.

Each vehicle record contains:

Vehicle identification number
Vehicle type
Total distance traveled
Distance traveled since the last service
Service status
Estimated service cost
The system must manage multiple vehicle records using an array of structures.

2. Required Data Types
Students must use the following definitions without modification.

2.1 Vehicle Type Enumeration
enum: 
    SEDAN,
    SUV,
    HATCHBACK,
    TRUCK
2.2 Service Status Enumeration
enum:
    NOT_REQUIRED,
    SERVICE_DUE,
    SERVICE_OVERDUE
2.3 Vehicle Structure
    int vehicleId;
    VehicleType type;
    float totalDistance;
    float distanceSinceService;
    ServiceStatus status;
    float estimatedServiceCost;
3. Functional Requirements
ID	Functionality	Description
FR-01	Determine Service Status	Classify maintenance status based on distance since the last service.
FR-02	Calculate Service Cost	Calculate estimated service cost using vehicle type and service status.
FR-03	Update Vehicle Records	Update service status and estimated cost for all vehicles.
FR-04	Search Vehicle	Search for a vehicle using its identification number.
FR-05	Filter Vehicles	Identify vehicles requiring maintenance.
FR-06	Fleet Maintenance Cost	Calculate the total estimated maintenance cost for the fleet.
4. Required Function Prototypes
Students must implement the following functions without modifying their prototypes.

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
5. Functional Specifications
FR-01: Determine Service Status
Function Prototype:

ServiceStatus determineServiceStatus(float distanceSinceService);
Description:

Determine the maintenance status of a vehicle based on the distance traveled since its last service.

Service Status Rules:

Distance Since Last Service	Service Status
Less than 10,000 km	NOT_REQUIRED
10,000 to 12,000 km (inclusive)	SERVICE_DUE
Greater than 12,000 km	SERVICE_OVERDUE
Example:

Input:

distanceSinceService = 11500
Expected Result:

SERVICE_DUE
Implementation Requirements:

Use conditional statements.
Return the appropriate enumeration value.
Handle boundary values correctly.
FR-02: Calculate Estimated Service Cost
Function Prototype:

float calculateServiceCost(VehicleType type,
                           ServiceStatus status);
Description:

Calculate the estimated maintenance cost based on vehicle type and service status.

Base Service Costs:

Vehicle Type	Base Service Cost (INR)
SEDAN	4000
SUV	6000
HATCHBACK	3000
TRUCK	10000
Service Cost Rules:

NOT_REQUIRED: Service cost is zero.
SERVICE_DUE: Apply the base service cost.
SERVICE_OVERDUE: Apply a 20% surcharge to the base service cost.
Formula for Overdue Service:

Service Cost = Base Service Cost * 1.20
Example:

Input:

Vehicle Type   : SUV
Service Status : SERVICE_OVERDUE
Expected Result:

Estimated Service Cost : 7200.00
Implementation Requirements:

Use a switch statement to determine the base service cost.
Apply the appropriate service-status rule.
Return the calculated service cost.
FR-03: Update Vehicle Records
Function Prototype:

void updateVehicleRecords(Vehicle vehicles[], int size);
Description:

Update the service status and estimated service cost for every vehicle in the fleet.

For each vehicle:

Determine its service status.
Calculate its estimated service cost.
Update the corresponding structure members.
Example:

Before Updating:

Vehicle ID             : 101
Vehicle Type           : SUV
Distance Since Service : 13000
Service Status         : NOT_REQUIRED
Estimated Cost         : 0
After Updating:

Vehicle ID             : 101
Vehicle Type           : SUV
Distance Since Service : 13000
Service Status         : SERVICE_OVERDUE
Estimated Cost         : 7200
Implementation Requirements:

Use an array of structures.
Modify the original vehicle records.
Reuse determineServiceStatus().
Reuse calculateServiceCost().
Do not duplicate service-status or cost-calculation logic.
FR-04: Search Vehicle by ID
Function Prototype:

Vehicle* findVehicleById(Vehicle vehicles[], int size,
                         int vehicleId);
Description:

Search for a vehicle using its unique identification number.

Example:

Input:

Search Vehicle ID : 103
Expected Result:

Vehicle Found
Vehicle ID : 103
Implementation Requirements:

Search the array of structures.
Return a pointer to the matching vehicle record.
Return NULL if the vehicle is not found.
Do not create a duplicate vehicle record.
Assume vehicle IDs are unique.
Demonstrate accessing the returned structure using the -> operator.
Important:

Check whether the returned pointer is NULL before accessing structure members.

FR-05: Filter Vehicles Requiring Service
Function Prototype:

int filterVehiclesForService(const Vehicle vehicles[],
                             int size,
                             Vehicle result[]);
Description:

Identify vehicles requiring maintenance.

A vehicle requires maintenance if its service status is:

SERVICE_DUE
SERVICE_OVERDUE
Copy matching vehicle records into the result array.

Example:

Input:

Vehicle 101 : NOT_REQUIRED
Vehicle 102 : SERVICE_DUE
Vehicle 103 : SERVICE_OVERDUE
Vehicle 104 : NOT_REQUIRED
Expected Result:

Vehicle 102
Vehicle 103
Expected Return Value:

2
Implementation Requirements:

Use an array of structures.
Do not modify the original vehicle array.
Preserve the original order of matching vehicles.
Return the number of matching records.
Assume the result array has sufficient capacity.
Filter records based on their stored service status.
FR-06: Calculate Total Fleet Maintenance Cost
Function Prototype:

float calculateFleetServiceCost(const Vehicle vehicles[],
                                int size);
Description:

Calculate the total estimated maintenance cost for all vehicles in the fleet.

Formula:

Total Cost = Sum of Estimated Service Costs of All Vehicles
Example:

Input:

Vehicle 101 : 0
Vehicle 102 : 4000
Vehicle 103 : 7200
Vehicle 104 : 3000
Expected Result:

Total Fleet Service Cost : 14200.00
Implementation Requirements:

Traverse the array of structures.
Use the estimatedServiceCost structure member.
Return the total maintenance cost.
Do not modify vehicle records.
6. Sample Input
Vehicle vehicles[] =
{
    {101, SEDAN,     25000,  8000, NOT_REQUIRED, 0},
    {102, SUV,       42000, 11000, NOT_REQUIRED, 0},
    {103, TRUCK,     85000, 13500, NOT_REQUIRED, 0},
    {104, HATCHBACK, 18000, 10000, NOT_REQUIRED, 0},
    {105, SEDAN,     32000, 12500, NOT_REQUIRED, 0}
};

int size = 5;
7. Expected Results
After calling updateVehicleRecords():

Vehicle ID	Type	Distance Since Service (km)	Status	Estimated Cost (INR)
101	SEDAN	8000	NOT_REQUIRED	0
102	SUV	11000	SERVICE_DUE	6000
103	TRUCK	13500	SERVICE_OVERDUE	12000
104	HATCHBACK	10000	SERVICE_DUE	3000
105	SEDAN	12500	SERVICE_OVERDUE	4800
Expected Fleet Maintenance Cost:

25800.00
Vehicles Requiring Service:

102, 103, 104, 105
Total Vehicles Requiring Service:

4
8. Implementation Requirements
Students must follow these instructions:

Use the provided structure and enumeration definitions.
Implement all six functions using the specified prototypes.
Store vehicle records using an array of structures.
Use enumeration constants instead of numeric values for vehicle types and service statuses.
Use structure pointers wherever required.
Use the -> operator when accessing structure members through pointers.
Do not use global variables.
Assume all vehicle distances are nonnegative.
Assume size > 0.
Implement a main() function to demonstrate all six functions.
Update vehicle records before filtering or calculating fleet maintenance cost.
Use meaningful variable names and appropriate comments.
Important Instructions:

No Google Test framework is required.
No Google Mock framework is required.
No Makefile is required.
Test cases can be implemented directly inside main().
Standard C programming is sufficient.
9. Testing Requirements
Students must design test cases covering the following scenarios.

Test Case	Scenario
TC-01	Distance below 10,000 km
TC-02	Distance exactly 10,000 km
TC-03	Distance exactly 12,000 km
TC-04	Distance greater than 12,000 km
TC-05	Base service cost for each vehicle type
TC-06	Overdue service surcharge
TC-07	Search for an existing vehicle
TC-08	Search for a nonexistent vehicle
TC-09	Fleet containing no vehicles requiring service
TC-10	Fleet containing multiple vehicles requiring service
TC-11	Fleet containing different vehicle types
TC-12	Verify original records remain unchanged after filtering
