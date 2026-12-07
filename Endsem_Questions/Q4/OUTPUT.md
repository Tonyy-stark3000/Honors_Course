sujay@LAPTOP-R8U7R7K8/mnt/d/Sujay_Patil/Q4$ make run
./battery_monitor_app

## ========== BATTERY MONITOR UNIT TESTS ==========
 
| Test ID | Input | Expected | Actual | Result |
| ------- | ----- | -------- | ------ | ------ |
| TC-01  |  350V, 25C, 50%                      |  1               |  1               | PASS |
| TC-02  |  -1V, 25C, 50%                       |  0               |  0               | PASS |
| TC-03  |  501V, 25C, 50%                      |  0               |  0               | PASS |
| TC-04  |  0V, 25C, 50%                        |  1               |  1               | PASS |
| TC-05  |  500V, 25C, 50%                      |  1               |  1               | PASS |
| TC-06  |  350V, -41C, 50%                     |  0               |  0               | PASS |
| TC-07  |  350V, 101C, 50%                     |  0               |  0               | PASS |
| TC-08  |  350V, -40C, 50%                     |  1               |  1               | PASS |
| TC-09  |  350V, 100C, 50%                     |  1               |  1               | PASS |
| TC-10  |  350V, 25C, -1%                      |  0               |  0               | PASS |
| TC-11  |  350V, 25C, 101%                     |  0               |  0               | PASS |
| TC-12  |  350V, 25C, 0%                       |  1               |  1               | PASS |
| TC-13  |  350V, 25C, 100%                     |  1               |  1               | PASS |
| TC-14  |  NULL                                |  0               |  0               | PASS |
| TC-15  |  350V, 25C, 50%                      |  NORMAL          |  NORMAL          | PASS |
| TC-16  |  350V, 46C, 50%                      |  WARNING         |  WARNING         | PASS |
| TC-17  |  350V, 61C, 50%                      |  CRITICAL        |  CRITICAL        | PASS |
| TC-18  |  299V, 25C, 50%                      |  WARNING         |  WARNING         | PASS |
| TC-19  |  249V, 25C, 50%                      |  CRITICAL        |  CRITICAL        | PASS |
| TC-20  |  350V, 25C, 19%                      |  WARNING         |  WARNING         | PASS |
| TC-21  |  350V, 25C, 9%                       |  CRITICAL        |  CRITICAL        | PASS |
| TC-22  |  299V, 46C, 50%                      |  WARNING         |  WARNING         | PASS |
| TC-23  |  249V, 46C, 50%                      |  CRITICAL        |  CRITICAL        | PASS |
| TC-24  |  Invalid voltage                     |  INVALID         |  INVALID         | PASS |
| TC-25  |  350V, 45C, 50%                      |  NORMAL          |  NORMAL          | PASS |
| TC-26  |  350V, 60C, 50%                      |  WARNING         |  WARNING         | PASS |
| TC-27  |  250V, 25C, 50%                      |  WARNING         |  WARNING         | PASS |
| TC-28  |  350V, 25C, 10%                      |  WARNING         |  WARNING         | PASS |
| TC-29  |  SOC: 40, 60, 80                     |  60.000          |  60.000          | PASS |
| TC-30  |  SOC: 75                             |  75.000          |  75.000          | PASS |
| TC-31  |  SOC: 50, 50, 50                     |  50.000          |  50.000          | PASS |
| TC-32  |  SOC: 0, 0                           |  0.000           |  0.000           | PASS |
| TC-33  |  SOC: 100, 100                       |  100.000         |  100.000         | PASS |
| TC-34  |  NULL                                |  -1.000          |  -1.000          | PASS |
| TC-35  |  Size: 0                             |  -1.000          |  -1.000          | PASS |
| TC-36  |  Size: -1                            |  -1.000          |  -1.000          | PASS |
| TC-37  |  One invalid SOC record              |  -1.000          |  -1.000          | PASS |
| TC-38  |  3 normal records                    |  0               |  0               | PASS |
| TC-39  |  1 critical record                   |  1               |  1               | PASS |
| TC-40  |  3 critical records                  |  3               |  3               | PASS |
| TC-41  |  All 3 critical                      |  3               |  3               | PASS |
| TC-42  |  3 warning records                   |  0               |  0               | PASS |
| TC-43  |  Normal, warning, critical           |  1               |  1               | PASS |
| TC-44  |  NULL                                |  -1              |  -1              | PASS |
| TC-45  |  Size: 0                             |  -1              |  -1              | PASS |
| TC-46  |  Size: -1                            |  -1              |  -1              | PASS |
| TC-47  |  One invalid record                  |  -1              |  -1              | PASS |

## ================ TEST SUMMARY ================== 
- Total Tests:  47
- Passed     :  47
- Failed     :  0