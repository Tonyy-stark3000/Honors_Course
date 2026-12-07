
#include <stdio.h>
#include <math.h>
#include "/mnt/d/Sujay_Patil/Q5/include/trip_analysis.h"


#define TOLERANCE 0.001f

static int passed = 0;
static int failed = 0;


/* Common checking macros */

#define CHECK_INT(actual, expected)                         \
    do                                                      \
    {                                                       \
        if ((actual) != (expected))                         \
        {                                                   \
            return 0;                                       \
        }                                                   \
    } while (0)


#define CHECK_FLOAT(actual, expected)                       \
    do                                                      \
    {                                                       \
        if (fabsf((actual) - (expected)) > TOLERANCE)       \
        {                                                   \
            return 0;                                       \
        }                                                   \
    } while (0)


/* Test runner */

void runTest(const char *name, int (*testFunction)(void))
{
    if (testFunction())
    {
        printf("[PASS] %s\n", name);
        passed++;
    }
    else
    {
        printf("[FAIL] %s\n", name);
        failed++;
    }
}


/* ==========================================
   TC-01 to TC-06: validateTrip()
   ========================================== */


/* TC-01: Valid trip */

int test01(void)
{
    TripData trip = {101, 120.0f, 8.0f, 120.0f, 100.0f};

    CHECK_INT(validateTrip(&trip), 1);

    return 1;
}


/* TC-02: Invalid trip ID */

int test02(void)
{
    TripData trip = {0, 120.0f, 8.0f, 120.0f, 100.0f};

    CHECK_INT(validateTrip(&trip), 0);

    return 1;
}


/* TC-03: Zero distance */

int test03(void)
{
    TripData trip = {101, 0.0f, 8.0f, 120.0f, 100.0f};

    CHECK_INT(validateTrip(&trip), 0);

    return 1;
}


/* TC-04: Negative fuel */

int test04(void)
{
    TripData trip = {101, 120.0f, -8.0f, 120.0f, 100.0f};

    CHECK_INT(validateTrip(&trip), 0);

    return 1;
}


/* TC-05: Zero duration */

int test05(void)
{
    TripData trip = {101, 120.0f, 8.0f, 0.0f, 100.0f};

    CHECK_INT(validateTrip(&trip), 0);

    return 1;
}


/* TC-06: Null pointer */

int test06(void)
{
    CHECK_INT(validateTrip(NULL), 0);

    return 1;
}


/* ==========================================
   TC-07 to TC-10: Calculation functions
   ========================================== */


/* TC-07: Normal fuel efficiency */

int test07(void)
{
    TripData trip = {101, 120.0f, 8.0f, 120.0f, 100.0f};

    CHECK_FLOAT(calculateFuelEfficiency(&trip), 15.0f);

    return 1;
}


/* TC-08: Invalid trip */

int test08(void)
{
    TripData trip = {101, 120.0f, 0.0f, 120.0f, 100.0f};

    CHECK_FLOAT(calculateFuelEfficiency(&trip), -1.0f);

    return 1;
}


/* TC-09: Normal average speed */

int test09(void)
{
    TripData trip = {101, 120.0f, 8.0f, 120.0f, 100.0f};

    CHECK_FLOAT(calculateAverageSpeed(&trip), 60.0f);

    return 1;
}


/* TC-10: Invalid trip */

int test10(void)
{
    TripData trip = {101, 120.0f, 8.0f, 0.0f, 100.0f};

    CHECK_FLOAT(calculateAverageSpeed(&trip), -1.0f);

    return 1;
}


/* ==========================================
   TC-11 to TC-15: classifyTrip()
   ========================================== */


/* TC-11: POOR */

int test11(void)
{
    TripData trip = {101, 50.0f, 10.0f, 120.0f, 100.0f};

    CHECK_INT(classifyTrip(&trip), 0);

    return 1;
}


/* TC-12: AVERAGE */

int test12(void)
{
    TripData trip = {101, 120.0f, 10.0f, 120.0f, 100.0f};

    CHECK_INT(classifyTrip(&trip), 1);

    return 1;
}


/* TC-13: GOOD */

int test13(void)
{
    TripData trip = {101, 180.0f, 10.0f, 120.0f, 100.0f};

    CHECK_INT(classifyTrip(&trip), 2);

    return 1;
}


/* TC-14: Exactly 10 km/l */

int test14(void)
{
    TripData trip = {101, 100.0f, 10.0f, 120.0f, 100.0f};

    CHECK_INT(classifyTrip(&trip), 1);

    return 1;
}


/* TC-15: Exactly 15 km/l */

int test15(void)
{
    TripData trip = {101, 150.0f, 10.0f, 120.0f, 100.0f};

    CHECK_INT(classifyTrip(&trip), 2);

    return 1;
}


/* ==========================================
   TC-16 to TC-19: findInefficientTrips()
   ========================================== */


/* TC-16: Multiple matching trips */

int test16(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f},
        {102, 200.0f, 20.0f, 240.0f, 110.0f},
        {103, 150.0f, 15.0f, 180.0f, 90.0f},
        {104, 180.0f, 12.0f, 180.0f, 120.0f},
        {105, 100.0f, 20.0f, 150.0f, 80.0f}
    };

    int result[5];

    int count = findInefficientTrips(trips, 5, 12.0f, result);

    CHECK_INT(count, 3);

    CHECK_INT(result[0], 102);
    CHECK_INT(result[1], 103);
    CHECK_INT(result[2], 105);

    return 1;
}


/* TC-17: No matching trips */

int test17(void)
{
    TripData trips[] =
    {
        {101, 150.0f, 10.0f, 120.0f, 100.0f},
        {102, 200.0f, 10.0f, 120.0f, 100.0f}
    };

    int result[2] = {-1, -1};

    int count = findInefficientTrips(trips, 2, 10.0f, result);

    CHECK_INT(count, 0);

    return 1;
}


/* TC-18: Threshold equals efficiency */

int test18(void)
{
    TripData trips[] =
    {
        {101, 100.0f, 10.0f, 120.0f, 100.0f}
    };

    int result[1];

    int count = findInefficientTrips(trips, 1, 10.0f, result);

    CHECK_INT(count, 0);

    return 1;
}


/* TC-19: Invalid record in array */

int test19(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f},
        {102, 200.0f, -5.0f, 240.0f, 110.0f}
    };

    int result[2] = {777, 888};

    int count = findInefficientTrips(trips, 2, 12.0f, result);

    CHECK_INT(count, -1);

    CHECK_INT(result[0], 777);
    CHECK_INT(result[1], 888);

    return 1;
}


/* ==========================================
   TC-20 to TC-24: calculateFleetSummary()
   ========================================== */


/* TC-20: Multiple valid trips */

int test20(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f},
        {102, 200.0f, 20.0f, 240.0f, 110.0f},
        {103, 150.0f, 15.0f, 180.0f, 90.0f}
    };

    float distance = 0.0f;
    float fuel = 0.0f;

    CHECK_INT(calculateFleetSummary(trips, 3, &distance, &fuel), 1);

    CHECK_FLOAT(distance, 470.0f);
    CHECK_FLOAT(fuel, 43.0f);

    return 1;
}


/* TC-21: Single trip */

int test21(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f}
    };

    float distance = 0.0f;
    float fuel = 0.0f;

    CHECK_INT(calculateFleetSummary(trips, 1, &distance, &fuel), 1);

    CHECK_FLOAT(distance, 120.0f);
    CHECK_FLOAT(fuel, 8.0f);

    return 1;
}


/* TC-22: Null output pointer */

int test22(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f}
    };

    float distance = 0.0f;

    CHECK_INT(calculateFleetSummary(trips, 1, &distance, NULL), 0);

    return 1;
}


/* TC-23: Invalid trip in array */

int test23(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f},
        {102, 200.0f, 0.0f, 240.0f, 110.0f}
    };

    float distance = 0.0f;
    float fuel = 0.0f;

    CHECK_INT(calculateFleetSummary(trips, 2, &distance, &fuel), 0);

    return 1;
}


/* TC-24: Outputs unchanged on failure */

int test24(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f},
        {102, 200.0f, -5.0f, 240.0f, 110.0f}
    };

    float distance = 999.0f;
    float fuel = 888.0f;

    CHECK_INT(calculateFleetSummary(trips, 2, &distance, &fuel), 0);

    CHECK_FLOAT(distance, 999.0f);
    CHECK_FLOAT(fuel, 888.0f);

    return 1;
}


/* ==========================================
   Additional edge cases
   ========================================== */


/* Null array */

int test25(void)
{
    int result[2] = {111, 222};

    CHECK_INT(findInefficientTrips(NULL, 2, 12.0f, result), -1);

    CHECK_INT(result[0], 111);
    CHECK_INT(result[1], 222);

    return 1;
}


/* Zero and negative size */

int test26(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f}
    };

    int result[1] = {111};

    CHECK_INT(findInefficientTrips(trips, 0, 12.0f, result), -1);
    CHECK_INT(findInefficientTrips(trips, -1, 12.0f, result), -1);

    return 1;
}


/* Invalid threshold */

int test27(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f}
    };

    int result[1] = {111};

    CHECK_INT(findInefficientTrips(trips, 1, 0.0f, result), -1);
    CHECK_INT(findInefficientTrips(trips, 1, -5.0f, result), -1);

    CHECK_INT(result[0], 111);

    return 1;
}


/* Null result array */

int test28(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f}
    };

    CHECK_INT(findInefficientTrips(trips, 1, 12.0f, NULL), -1);

    return 1;
}


/* Null fleet array */

int test29(void)
{
    float distance = 999.0f;
    float fuel = 888.0f;

    CHECK_INT(calculateFleetSummary(NULL, 1, &distance, &fuel), 0);

    CHECK_FLOAT(distance, 999.0f);
    CHECK_FLOAT(fuel, 888.0f);

    return 1;
}


/* Zero-size fleet */

int test30(void)
{
    TripData trips[] =
    {
        {101, 120.0f, 8.0f, 120.0f, 100.0f}
    };

    float distance = 999.0f;
    float fuel = 888.0f;

    CHECK_INT(calculateFleetSummary(trips, 0, &distance, &fuel), 0);

    CHECK_FLOAT(distance, 999.0f);
    CHECK_FLOAT(fuel, 888.0f);

    return 1;
}


/* Maximum speed can be zero */

int test31(void)
{
    TripData trip = {101, 120.0f, 8.0f, 120.0f, 0.0f};

    CHECK_INT(validateTrip(&trip), 1);

    return 1;
}


/* Non-finite floating-point input */

int test32(void)
{
    TripData trip = {101, INFINITY, 8.0f, 120.0f, 100.0f};

    CHECK_INT(validateTrip(&trip), 0);

    return 1;
}


/* ==========================================
   Test execution
   ========================================== */

int main(void)
{
    printf("\n========== TRIP ANALYSIS UNIT TESTS ==========\n\n");

    runTest("TC-01: Valid trip", test01);
    runTest("TC-02: Invalid trip ID", test02);
    runTest("TC-03: Zero distance", test03);
    runTest("TC-04: Negative fuel", test04);
    runTest("TC-05: Zero duration", test05);
    runTest("TC-06: Null pointer", test06);

    runTest("TC-07: Normal fuel efficiency", test07);
    runTest("TC-08: Invalid trip efficiency", test08);
    runTest("TC-09: Normal average speed", test09);
    runTest("TC-10: Invalid trip speed", test10);

    runTest("TC-11: POOR classification", test11);
    runTest("TC-12: AVERAGE classification", test12);
    runTest("TC-13: GOOD classification", test13);
    runTest("TC-14: Exactly 10 km/l", test14);
    runTest("TC-15: Exactly 15 km/l", test15);

    runTest("TC-16: Multiple inefficient trips", test16);
    runTest("TC-17: No matching trips", test17);
    runTest("TC-18: Threshold equals efficiency", test18);
    runTest("TC-19: Invalid record in array", test19);

    runTest("TC-20: Multiple valid trips", test20);
    runTest("TC-21: Single trip", test21);
    runTest("TC-22: Null output pointer", test22);
    runTest("TC-23: Invalid trip in array", test23);
    runTest("TC-24: Outputs unchanged on failure", test24);

    runTest("TC-25: Null trip array", test25);
    runTest("TC-26: Zero and negative size", test26);
    runTest("TC-27: Invalid threshold", test27);
    runTest("TC-28: Null result array", test28);
    runTest("TC-29: Null fleet array", test29);
    runTest("TC-30: Zero-size fleet", test30);
    runTest("TC-31: Zero maximum speed", test31);
    runTest("TC-32: Infinite input value", test32);

    printf("\n==============================================\n");
    printf("Total tests : %d\n", passed + failed);
    printf("Passed      : %d\n", passed);
    printf("Failed      : %d\n", failed);
    printf("==============================================\n");

    return (failed == 0) ? 0 : 1;
}
