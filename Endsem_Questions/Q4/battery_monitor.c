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