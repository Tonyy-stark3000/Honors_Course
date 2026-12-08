# C Programming Assignment 5: Vehicle Trip Data Processing System

- Difficulty: Intermediate to Advanced
- Topics: Modular C, Structures, Arrays, Functions, Unit Testing, Makefile

## 1. Software Development Scenario
An automotive company is developing a Vehicle Trip Data Processing System to analyze driving information collected during vehicle testing. Each trip records its ID, distance traveled, fuel consumed, duration, and maximum speed.

Your task is to implement the C module, write independent unit tests, and create a Makefile to build and test the complete project.

## 2. Data Structure
Place this definition in ``` include/trip_analysis.h``` :

```
typedef struct
{
    int tripId;
    float distanceKm;
    float fuelLiters;
    float durationMinutes;
    float maxSpeedKmph;
} TripData; 
``` 

## 3. Functional Requirements
| ID | Functionality | Description |
|----| ------------- | ----------- |
| FR-01 | Validate Trip	      | Validate all fields of a trip record.               |
| FR-02 | Fuel Efficiency     | Calculate km per liter.                             |
| FR-03 | Average Speed	      | Calculate average speed in km/h.                    |
| FR-04 | Trip Classification | Classify a trip by fuel efficiency.                 |
| FR-05 | Inefficient Trips   | Collect IDs of trips below an efficiency threshold. |
| FR-06 | Fleet Summary	      | Calculate total distance and fuel across trips.     |

## 4. Required Function Prototypes
Declare these functions in ``` include/trip_analysis.h ``` and ``` implement them in src/trip_analysis.c ```:

``` 
int validateTrip(const TripData *trip);
float calculateFuelEfficiency(const TripData *trip);
float calculateAverageSpeed(const TripData *trip);
int classifyTrip(const TripData *trip);
int findInefficientTrips(const TripData trips[], int size,
                         float threshold, int resultIds[]);
int calculateFleetSummary(const TripData trips[], int size,
                          float *totalDistance, float *totalFuel);
```

## 5. Functional Specifications

### FR-01: Validate Trip
A trip is valid if:

- ``` tripId > 0 ```
- ``` distanceKm > 0 ```
- ``` fuelLiters > 0 ```
- ``` durationMinutes > 0 ```
- ``` maxSpeedKmph >= 0 ```

Return 1 for valid data and 0 for invalid data, including a null pointer.

### FR-02: Fuel Efficiency
Return ```distanceKm / fuelLiters``` in km/liter. Return -1.0f for an invalid trip.

### FR-03: Average Speed
Return ```distanceKm / (durationMinutes / 60.0f)``` in km/h. Return -1.0f for an invalid trip.

### FR-04: Classify Trip
| Fuel efficiency (km/liter) | Classification |	Return value |
| ------------------ | ------- |----|
| Less than 10       | POOR    | 0  |
| 10 to less than 15 | AVERAGE | 1  |
| 15 or more	     | GOOD	   | 2  |
| Invalid trip	     | INVALID | -1 |

### FR-05: Find Inefficient Trips
Find trips with fuel efficiency strictly below threshold. Copy their IDs to resultIds[] in original order and return the number copied.

Return -1 if an input pointer is null, size <= 0, threshold <= 0, or any trip is invalid. Assume the output array can hold at least size IDs. On failure, do not modify the output array.

### FR-06: Fleet Summary
Calculate total distance and total fuel across all trips. Store the results through totalDistance and totalFuel output pointers.

Return 1 on success. Return 0 if any pointer is null, size <= 0, or any trip is invalid. On failure, do not modify either output value. Do not modify input records.

## 6. Sample Input
```
TripData trips[] =
{
    {101, 120.0f,  8.0f, 120.0f, 100.0f},
    {102, 200.0f, 20.0f, 240.0f, 110.0f},
    {103, 150.0f, 15.0f, 180.0f,  90.0f},
    {104, 180.0f, 12.0f, 180.0f, 120.0f},
    {105, 100.0f, 20.0f, 150.0f,  80.0f}
};

int size = 5;
float threshold = 12.0f;
```

## 7. Expected Results
| Trip ID |	Efficiency (km/l) |	Average speed (km/h) |	Classification |
|-----| ------- | ----- | ------- |
| 101 |	15.00	| 60.00 | GOOD    |
| 102 |	10.00	| 50.00 | AVERAGE |
| 103 |	10.00	| 50.00 | AVERAGE |
| 104 |	15.00	| 60.00 | GOOD    |
| 105 |	5.00	| 40.00 | POOR    |

- Inefficient trip IDs for threshold 12: ``` 102, 103, 105 ```
- Total distance: ``` 750.00 km ```
- Total fuel: ``` 75.00 liters ```

## 8. Project Organization
``` vehicle_trip_project/
|-- include/
|   `-- trip_analysis.h
|-- src/
|   |-- trip_analysis.c
|   `-- main.c
|-- tests/
|   `-- test_trip_analysis.c
|-- Makefile
`-- test_results.txt 
```

- trip_analysis.h: Structure and function declarations.
- trip_analysis.c: Implementation of the six functions.
- main.c: Demonstration application.
- test_trip_analysis.c: Independent unit tests.
- Makefile: Build, test, and clean targets.
- test_results.txt: Recorded test execution results.

## 9. Unit Testing Requirements
Use standard C assertions or your own test-checking functions. An external testing framework is not required.

Each test must prepare its inputs, call the function, compare actual and expected results, and report PASS or FAIL. Tests must run independently. Use a tolerance of 0.001f for floating-point comparisons.

| Test ID |	Function | Scenario |
| ------- | -------- | -------- |
| TC-01 | validateTrip | Valid trip |
| TC-02 | validateTrip | Invalid trip ID |
| TC-03 | validateTrip | Zero distance |
| TC-04 | validateTrip | Negative fuel consumption |
| TC-05 | validateTrip | Zero duration |
| TC-06 | validateTrip | Null pointer |
| TC-07 | calculateFuelEfficiency |	Normal calculation |
| TC-08 | calculateFuelEfficiency |	Invalid trip |
| TC-09 | calculateAverageSpeed | Normal calculation |
| TC-10 | calculateAverageSpeed | Invalid trip |
| TC-11 | classifyTrip | POOR classification |
| TC-12 | classifyTrip | AVERAGE classification |
| TC-13 | classifyTrip | GOOD classification |
| TC-14 | classifyTrip | Exactly 10 km/l |
| TC-15 | classifyTrip | Exactly 15 km/l |
| TC-16 | findInefficientTrips | Multiple matching trips |
| TC-17 | findInefficientTrips | No matching trips |
| TC-18 | findInefficientTrips | Threshold equal to efficiency |
| TC-19 | findInefficientTrips | Invalid record in array |
| TC-20 | calculateFleetSummary | Multiple valid trips |
| TC-21 | calculateFleetSummary | Single trip |
| TC-22 | calculateFleetSummary | Null output pointer |
| TC-23 | calculateFleetSummary | Invalid trip in array |
| TC-24 | calculateFleetSummary | Outputs unchanged on failure |

Also consider boundary values, null arrays, zero/negative sizes, invalid thresholds, and output-array preservation on failure.

## 10. Makefile Requirements
Create a Makefile to build the targets: