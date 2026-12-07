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