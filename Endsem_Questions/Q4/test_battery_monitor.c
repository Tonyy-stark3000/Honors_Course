#include <stdio.h>
#include <math.h>
#include "battery_monitor.h"

#define TOLERANCE 0.001f

int totalTests = 0;
int passedTests = 0;
int failedTests = 0;

/* Common test reporting function */
void reportTest(const char *id, const char *input,
                const char *expected, const char *actual,
                int passed)
{
    totalTests++;

    if (passed)
        passedTests++;
    else
        failedTests++;

    printf("%-6s | Input: %-35s | Expected: %-15s | Actual: %-15s | %s\n",
           id, input, expected, actual, passed ? "PASS" : "FAIL");
}

/* Test integer results */
void checkInt(const char *id, const char *input,
              int expected, int actual)
{
    char expStr[30], actStr[30];

    sprintf(expStr, "%d", expected);
    sprintf(actStr, "%d", actual);

    reportTest(id, input, expStr, actStr, expected == actual);
}

/* Test floating-point results */
void checkFloat(const char *id, const char *input,
                float expected, float actual)
{
    char expStr[30], actStr[30];

    sprintf(expStr, "%.3f", expected);
    sprintf(actStr, "%.3f", actual);

    reportTest(id, input, expStr, actStr,
               fabsf(expected - actual) < TOLERANCE);
}

/* Test battery status */
void checkStatus(const char *id, const char *input,
                 BatteryStatus expected, BatteryStatus actual)
{
    const char *names[] = {
        "NORMAL", "WARNING", "CRITICAL", "INVALID"
    };

    reportTest(id, input, names[expected], names[actual],
               expected == actual);
}

/* TC-01 to TC-14 */
void testValidateBatteryData(void)
{
    BatteryData d;

    d = (BatteryData){350, 25, 50};
    checkInt("TC-01", "350V, 25C, 50%", 1, validateBatteryData(&d));

    d = (BatteryData){-1, 25, 50};
    checkInt("TC-02", "-1V, 25C, 50%", 0, validateBatteryData(&d));

    d = (BatteryData){501, 25, 50};
    checkInt("TC-03", "501V, 25C, 50%", 0, validateBatteryData(&d));

    d = (BatteryData){0, 25, 50};
    checkInt("TC-04", "0V, 25C, 50%", 1, validateBatteryData(&d));

    d = (BatteryData){500, 25, 50};
    checkInt("TC-05", "500V, 25C, 50%", 1, validateBatteryData(&d));

    d = (BatteryData){350, -41, 50};
    checkInt("TC-06", "350V, -41C, 50%", 0, validateBatteryData(&d));

    d = (BatteryData){350, 101, 50};
    checkInt("TC-07", "350V, 101C, 50%", 0, validateBatteryData(&d));

    d = (BatteryData){350, -40, 50};
    checkInt("TC-08", "350V, -40C, 50%", 1, validateBatteryData(&d));

    d = (BatteryData){350, 100, 50};
    checkInt("TC-09", "350V, 100C, 50%", 1, validateBatteryData(&d));

    d = (BatteryData){350, 25, -1};
    checkInt("TC-10", "350V, 25C, -1%", 0, validateBatteryData(&d));

    d = (BatteryData){350, 25, 101};
    checkInt("TC-11", "350V, 25C, 101%", 0, validateBatteryData(&d));

    d = (BatteryData){350, 25, 0};
    checkInt("TC-12", "350V, 25C, 0%", 1, validateBatteryData(&d));

    d = (BatteryData){350, 25, 100};
    checkInt("TC-13", "350V, 25C, 100%", 1, validateBatteryData(&d));

    checkInt("TC-14", "NULL", 0, validateBatteryData(NULL));
}

/* TC-15 to TC-28 */
void testEvaluateBatteryStatus(void)
{
    BatteryData d;

    d = (BatteryData){350, 25, 50};
    checkStatus("TC-15", "350V, 25C, 50%", BATTERY_NORMAL,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 46, 50};
    checkStatus("TC-16", "350V, 46C, 50%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 61, 50};
    checkStatus("TC-17", "350V, 61C, 50%", BATTERY_CRITICAL,
                evaluateBatteryStatus(&d));

    d = (BatteryData){299, 25, 50};
    checkStatus("TC-18", "299V, 25C, 50%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));

    d = (BatteryData){249, 25, 50};
    checkStatus("TC-19", "249V, 25C, 50%", BATTERY_CRITICAL,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 25, 19};
    checkStatus("TC-20", "350V, 25C, 19%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 25, 9};
    checkStatus("TC-21", "350V, 25C, 9%", BATTERY_CRITICAL,
                evaluateBatteryStatus(&d));

    d = (BatteryData){299, 46, 50};
    checkStatus("TC-22", "299V, 46C, 50%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));

    d = (BatteryData){249, 46, 50};
    checkStatus("TC-23", "249V, 46C, 50%", BATTERY_CRITICAL,
                evaluateBatteryStatus(&d));

    d = (BatteryData){-1, 25, 50};
    checkStatus("TC-24", "Invalid voltage", BATTERY_INVALID,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 45, 50};
    checkStatus("TC-25", "350V, 45C, 50%", BATTERY_NORMAL,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 60, 50};
    checkStatus("TC-26", "350V, 60C, 50%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));

    d = (BatteryData){250, 25, 50};
    checkStatus("TC-27", "250V, 25C, 50%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));

    d = (BatteryData){350, 25, 10};
    checkStatus("TC-28", "350V, 25C, 10%", BATTERY_WARNING,
                evaluateBatteryStatus(&d));
}

/* TC-29 to TC-37 */
void testCalculateAverageSOC(void)
{
    BatteryData d[3];

    d[0] = (BatteryData){350, 25, 40};
    d[1] = (BatteryData){350, 25, 60};
    d[2] = (BatteryData){350, 25, 80};

    checkFloat("TC-29", "SOC: 40, 60, 80", 60.0f,
               calculateAverageSOC(d, 3));

    d[0] = (BatteryData){350, 25, 75};
    checkFloat("TC-30", "SOC: 75", 75.0f,
               calculateAverageSOC(d, 1));

    d[0] = (BatteryData){350, 25, 50};
    d[1] = (BatteryData){350, 25, 50};
    d[2] = (BatteryData){350, 25, 50};
    checkFloat("TC-31", "SOC: 50, 50, 50", 50.0f,
               calculateAverageSOC(d, 3));

    d[0] = (BatteryData){350, 25, 0};
    d[1] = (BatteryData){350, 25, 0};
    checkFloat("TC-32", "SOC: 0, 0", 0.0f,
               calculateAverageSOC(d, 2));

    d[0] = (BatteryData){350, 25, 100};
    d[1] = (BatteryData){350, 25, 100};
    checkFloat("TC-33", "SOC: 100, 100", 100.0f,
               calculateAverageSOC(d, 2));

    checkFloat("TC-34", "NULL", -1.0f,
               calculateAverageSOC(NULL, 3));

    checkFloat("TC-35", "Size: 0", -1.0f,
               calculateAverageSOC(d, 0));

    checkFloat("TC-36", "Size: -1", -1.0f,
               calculateAverageSOC(d, -1));

    d[0] = (BatteryData){350, 25, 50};
    d[1] = (BatteryData){350, 25, 101};
    checkFloat("TC-37", "One invalid SOC record", -1.0f,
               calculateAverageSOC(d, 2));
}

/* TC-38 to TC-47 */
void testCountCriticalBatteries(void)
{
    BatteryData d[3];

    d[0] = (BatteryData){350, 25, 50};
    d[1] = (BatteryData){350, 30, 60};
    d[2] = (BatteryData){400, 20, 80};
    checkInt("TC-38", "3 normal records", 0,
             countCriticalBatteries(d, 3));

    d[0] = (BatteryData){350, 25, 50};
    d[1] = (BatteryData){350, 61, 50};
    d[2] = (BatteryData){400, 20, 80};
    checkInt("TC-39", "1 critical record", 1,
             countCriticalBatteries(d, 3));

    d[0] = (BatteryData){350, 61, 50};
    d[1] = (BatteryData){249, 25, 50};
    d[2] = (BatteryData){350, 25, 9};
    checkInt("TC-40", "3 critical records", 3,
             countCriticalBatteries(d, 3));

    d[0] = (BatteryData){350, 61, 50};
    d[1] = (BatteryData){249, 25, 50};
    d[2] = (BatteryData){350, 25, 9};
    checkInt("TC-41", "All 3 critical", 3,
             countCriticalBatteries(d, 3));

    d[0] = (BatteryData){350, 46, 50};
    d[1] = (BatteryData){299, 25, 50};
    d[2] = (BatteryData){350, 25, 19};
    checkInt("TC-42", "3 warning records", 0,
             countCriticalBatteries(d, 3));

    d[0] = (BatteryData){350, 25, 50};
    d[1] = (BatteryData){350, 46, 50};
    d[2] = (BatteryData){350, 61, 50};
    checkInt("TC-43", "Normal, warning, critical", 1,
             countCriticalBatteries(d, 3));

    checkInt("TC-44", "NULL", -1,
             countCriticalBatteries(NULL, 3));

    checkInt("TC-45", "Size: 0", -1,
             countCriticalBatteries(d, 0));

    checkInt("TC-46", "Size: -1", -1,
             countCriticalBatteries(d, -1));

    d[0] = (BatteryData){350, 25, 50};
    d[1] = (BatteryData){350, 25, 101};
    checkInt("TC-47", "One invalid record", -1,
             countCriticalBatteries(d, 2));
}

int main(void)
{
    printf("\n========== BATTERY MONITOR UNIT TESTS ==========\n\n");

    testValidateBatteryData();
    testEvaluateBatteryStatus();
    testCalculateAverageSOC();
    testCountCriticalBatteries();

    printf("\n================ TEST SUMMARY ==================\n");
    printf("Total Tests : %d\n", totalTests);
    printf("Passed      : %d\n", passedTests);
    printf("Failed      : %d\n", failedTests);

    return failedTests == 0 ? 0 : 1;
}
