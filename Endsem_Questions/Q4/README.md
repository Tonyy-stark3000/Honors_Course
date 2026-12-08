# Assignment 4: Unit Testing a Battery Monitoring Module

Difficulty: Intermediate
Focus: Unit testing, boundary values, invalid inputs, and test reporting

1. Scenario
You are a software verification engineer working on an electric-vehicle battery monitoring module. The development team has completed the module. Your task is to write independent unit tests for its public functions before integration.

The instructor provides two files:

battery_monitor.h
battery_monitor.c
Do not modify either provided file. Create your tests in test_battery_monitor.c.

2. Provided header: battery_monitor.h
#ifndef BATTERY_MONITOR_H
#define BATTERY_MONITOR_H

typedef enum
{
    BATTERY_NORMAL,
    BATTERY_WARNING,
    BATTERY_CRITICAL,
    BATTERY_INVALID
} BatteryStatus;

typedef struct
{
    float voltage;
    float temperature;
    int soc;
} BatteryData;

int validateBatteryData(const BatteryData *data);
BatteryStatus evaluateBatteryStatus(const BatteryData *data);
float calculateAverageSOC(const BatteryData data[], int size);
int countCriticalBatteries(const BatteryData data[], int size);

#endif
3. Provided implementation: battery_monitor.c
#include "battery_monitor.h"

int validateBatteryData(const BatteryData *data)
{
    if (data == 0)
        return 0;

    if (data->voltage < 0.0f || data->voltage > 500.0f)
        return 0;

    if (data->temperature < -40.0f || data->temperature > 100.0f)
        return 0;

    if (data->soc < 0 || data->soc > 100)
        return 0;

    return 1;
}

BatteryStatus evaluateBatteryStatus(const BatteryData *data)
{
    if (!validateBatteryData(data))
        return BATTERY_INVALID;

    if (data->temperature > 60.0f ||
        data->voltage < 250.0f ||
        data->soc < 10)
        return BATTERY_CRITICAL;

    if (data->temperature > 45.0f ||
        data->voltage < 300.0f ||
        data->soc < 20)
        return BATTERY_WARNING;

    return BATTERY_NORMAL;
}

float calculateAverageSOC(const BatteryData data[], int size)
{
    if (data == 0 || size <= 0)
        return -1.0f;

    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        if (!validateBatteryData(&data[i]))
            return -1.0f;
        sum += data[i].soc;
    }

    return (float)sum / size;
}

int countCriticalBatteries(const BatteryData data[], int size)
{
    if (data == 0 || size <= 0)
        return -1;

    int count = 0;
    for (int i = 0; i < size; i++)
    {
        BatteryStatus status = evaluateBatteryStatus(&data[i]);
        if (status == BATTERY_INVALID)
            return -1;
        if (status == BATTERY_CRITICAL)
            count++;
    }
    return count;
}
4. Function contracts
FR-01: Validate battery data
int validateBatteryData(const BatteryData *data);

Field	Valid range (inclusive)
Voltage	0 to 500 V
Temperature	-40 to 100 degrees C
SOC	0 to 100 percent
Return 1 for valid data; return 0 for invalid data or a null pointer.

FR-02: Evaluate battery status
BatteryStatus evaluateBatteryStatus(const BatteryData *data);

Evaluate conditions in this priority order:

Invalid data: BATTERY_INVALID.
Critical: temperature > 60, voltage < 250, or SOC < 10.
Warning: temperature > 45, voltage < 300, or SOC < 20.
Otherwise: BATTERY_NORMAL.
Any one condition in a category is sufficient. Critical takes priority over warning.

FR-03: Calculate average SOC
float calculateAverageSOC(const BatteryData data[], int size);

Return the arithmetic mean of SOC values. Return -1.0f if the pointer is null, size is zero or negative, or any record is invalid.

FR-04: Count critical batteries
int countCriticalBatteries(const BatteryData data[], int size);

Return the number of records classified as BATTERY_CRITICAL. Return -1 if the pointer is null, size is zero or negative, or any record is invalid.

5. Student task
Write test_battery_monitor.c to test all four public functions.

Each test must:

Prepare its own input.
Call the function under test.
Compare actual and expected results.
Print a test ID and PASS or FAIL.
Run independently of other tests.
Use standard C. You may use assert() or your own test-checking functions. No Google Test, Google Mock, or Makefile is required. For floating-point comparisons, use a tolerance such as 0.001f.

6. Required test scenarios
A. validateBatteryData
ID	Scenario	Expected
TC-01	All fields valid	1
TC-02	Voltage below 0	0
TC-03	Voltage above 500	0
TC-04	Voltage exactly 0	1
TC-05	Voltage exactly 500	1
TC-06	Temperature below -40	0
TC-07	Temperature above 100	0
TC-08	Temperature exactly -40	1
TC-09	Temperature exactly 100	1
TC-10	SOC below 0	0
TC-11	SOC above 100	0
TC-12	SOC exactly 0	1
TC-13	SOC exactly 100	1
TC-14	Null pointer	0
Keep other fields valid when testing one field's boundary.

B. evaluateBatteryStatus
ID	Scenario	Expected
TC-15	All conditions normal	BATTERY_NORMAL
TC-16	Temperature 46	BATTERY_WARNING
TC-17	Temperature 61	BATTERY_CRITICAL
TC-18	Voltage 299	BATTERY_WARNING
TC-19	Voltage 249	BATTERY_CRITICAL
TC-20	SOC 19	BATTERY_WARNING
TC-21	SOC 9	BATTERY_CRITICAL
TC-22	Multiple warning conditions	BATTERY_WARNING
TC-23	Warning and critical together	BATTERY_CRITICAL
TC-24	Invalid data	BATTERY_INVALID
TC-25	Temperature exactly 45	BATTERY_NORMAL
TC-26	Temperature exactly 60	BATTERY_WARNING
TC-27	Voltage exactly 250	BATTERY_WARNING
TC-28	SOC exactly 10	BATTERY_WARNING
For each single-condition test, choose other fields so they do not trigger a different status (for example, voltage 350 and SOC 50 when testing temperature).

C. calculateAverageSOC
ID	Scenario	Expected
TC-29	Multiple valid records	Arithmetic mean
TC-30	Single valid record	Its SOC
TC-31	All SOC values identical	Same SOC
TC-32	All SOC values 0	0.0
TC-33	All SOC values 100	100.0
TC-34	Null array	-1.0
TC-35	Size 0	-1.0
TC-36	Negative size	-1.0
TC-37	One invalid record	-1.0
D. countCriticalBatteries
ID	Scenario	Expected
TC-38	All records normal	0
TC-39	Exactly one critical record	1
TC-40	Multiple critical records	Correct count
TC-41	All records critical	Array size
TC-42	Warning records only	0
TC-43	Mixed normal, warning, critical	Correct count
TC-44	Null array	-1
TC-45	Size 0	-1
TC-46	Negative size	-1
TC-47	One invalid record	-1
Students must select concrete inputs and calculate exact expected values for scenarios labeled "Arithmetic mean" or "Correct count".

7. Test report
Report each test's ID, input, expected result, actual result, and PASS/FAIL status. End with a summary of total, passed, and failed tests. Report real execution results, not assumed passes.

Do not modify the supplied .h or .c files. The objective is to verify an existing module, not rewrite it.