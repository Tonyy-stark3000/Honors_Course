sujay@LAPTOP-R8U7R7K8:/mnt/d/Sujay_Patil/Q2$ make run
./vehicle_diagnostic_app

##  TC-01: Remove Duplicates - Duplicate Values
- Expected : 105 203 401 502 301 
- Actual   : 105 203 401 502 301 
- Result : PASS

## TC-02: Remove Duplicates - All Unique Values
- Expected : 10 20 30 40 50 
- Actual   : 10 20 30 40 50 
- Result : PASS

## TC-03: Remove Duplicates - All Identical Values
- Expected : 105 
- Actual   : 105 
- Result : PASS

## TC-04: Sorting - Already Sorted Array
- Expected : 10 20 30 40 50 
- Actual   : 10 20 30 40 50 
- Result : PASS

## TC-05: Sorting - Descending Order
- Expected : 10 20 30 40 50 
- Actual   : 10 20 30 40 50 
- Result : PASS

## TC-06: Most Frequent Code - One Highest Frequency
- Expected Code      : 105
- Actual Code        : 105
- Expected Frequency : 3
- Actual Frequency   : 3
- Result : PASS

## TC-07: Most Frequent Code - Equal Maximum Frequencies
- Expected Code      : 105
- Actual Code        : 105
- Expected Frequency : 2
- Actual Frequency   : 2
- Result : PASS

## TC-08: Rotation - Positions Greater Than Array Size
- Expected : 40 50 10 20 30 
- Actual   : 40 50 10 20 30 
- Result : PASS

## TC-09: Rotation - Zero Positions
- Expected : 10 20 30 40 50 
- Actual   : 10 20 30 40 50 
- Result : PASS

## TC-10: Consecutive Events - Identical Values
- Expected Length : 3
- Actual Length   : 3
- Result : PASS

## TC-11: Consecutive Events - No Repeated Adjacent Values
- Expected Length : 1
- Actual Length   : 1
- Result : PASS

## TC-12: Merge Logs - Duplicate Values
- Expected : 10 20 20 30 40 50 
- Actual   : 10 20 20 30 40 50 
- Result : PASS

## TC-13: Merge Logs - Different Array Sizes
- Expected : 10 20 30 40 50 70 90 
- Actual   : 10 20 30 40 50 70 90 
- Result : PASS

## TC-14: All Functions - Single Element Array
- Remove Duplicates : PASS
- Sorting           : PASS
- Most Frequent     : PASS
- Rotation          : PASS
- Consecutive       : PASS
- Merge             : PASS
- Result : PASS