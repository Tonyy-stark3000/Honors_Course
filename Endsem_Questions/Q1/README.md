# C Programming Assignment: Industrial Sensor Data Analysis
Topic: Arrays, Functions, Loops, and Conditional Statements

## 1. Software Development Scenario
### Temperature Monitoring System
An automotive company is developing a Temperature Monitoring System to monitor the operating temperature of an electric vehicle's battery pack.

During vehicle testing, temperature sensors periodically record temperature readings. These readings are stored in an integer array.

You are assigned to develop a reusable Sensor Data Analysis Module in C.

The module must provide the following functionalities:

1. Calculate the sum of all recorded temperatures.
2. Find the minimum recorded temperature.
3. Find the maximum recorded temperature.
4. Calculate the average temperature.
5. Count the number of readings exceeding a specified temperature threshold.

Each functionality must be implemented as a separate function.

## 2. Functional Requirements
| ID | Functionality | Description |
|----| ------------- | ----------- |
| FR-01 | Sum |	Calculate the sum of all temperature readings. |
| FR-02 | Minimum | Find the lowest recorded temperature. |
| FR-03 | Maximum |	Find the highest recorded temperature. |
| FR-04 | Average |	Calculate the arithmetic mean of all readings. |
| FR-05 | Threshold Count |	Count readings strictly greater than the specified threshold. |

## 3. Required Function Prototypes
Students must implement the following functions without modifying their prototypes.

```
int calculateSum(const int arr[], int size);

int findMinimum(const int arr[], int size);

int findMaximum(const int arr[], int size);

float calculateAverage(const int arr[], int size);

int countAboveThreshold(const int arr[], int size, int threshold);
```

### Function Specifications

#### Function 1: calculateSum()
- Prototype:
```
int calculateSum(const int arr[], int size);
```
- Description:
```
Calculate the sum of all elements in the array.
```
- Input:
1. arr: Array containing temperature readings.
2. size: Number of elements in the array.
- Return:

Sum of all array elements.

#### Function 2: findMinimum()
Prototype:

int findMinimum(const int arr[], int size);
Description:

Find the smallest temperature recorded.

Input:

arr: Array containing temperature readings.
size: Number of elements in the array.
Return:

Minimum element in the array.

#### Function 3: findMaximum()
Prototype:

int findMaximum(const int arr[], int size);
Description:

Find the highest temperature recorded.

Input:

arr: Array containing temperature readings.
size: Number of elements in the array.
Return:

Maximum element in the array.

#### Function 4: calculateAverage()
Prototype:

float calculateAverage(const int arr[], int size);
Description:

Calculate the arithmetic mean of all recorded temperatures.

Input:

arr: Array containing temperature readings.
size: Number of elements in the array.
Return:

Average temperature as a floating-point value.

#### Function 5: countAboveThreshold()
Prototype:

int countAboveThreshold(const int arr[], int size, int threshold);
Description:

Count the number of temperature readings strictly greater than the specified threshold.

Input:

arr: Array containing temperature readings.
size: Number of elements in the array.
threshold: Temperature threshold.
Return:

Number of readings greater than the threshold.

## 4. Sample Input
Consider the following temperature readings recorded during battery testing:
```
int temperatures[] = {35, 42, 38, 47, 40, 52, 36, 45};

int size = 8;
int threshold = 40;
```
## 5. Expected Output
```
Battery Temperature Analysis
----------------------------
Number of Readings : 8
Sum of Temperatures: 335
Minimum Temperature: 35
Maximum Temperature: 52
Average Temperature: 41.88
Threshold           : 40
Readings Above Threshold: 4
```
## 6. Implementation Requirements
Students must follow these instructions:

- Implement all five functions using the specified function prototypes.
- Use loops and conditional statements to process the array.
- Do not modify the original array.
- Do not use built-in sorting functions.
- Assume the array contains at least one element (size > 0).
- Assume the sum of array elements fits within the int range.
- Use meaningful variable names and appropriate comments.
- Implement a main() function to demonstrate all five functions.
- Display the results in a readable format.

### Compilation and Testing
- Use standard C programming.
- Students may compile their programs directly using GCC:
```
gcc sensor_analysis.c -o sensor_analysis
./sensor_analysis
```
- Google Test, Google Mock, or any other unit testing framework is NOT required.
- A Makefile is NOT required.
- Students can implement test cases directly in the main() function.
- Each function must be tested with different input arrays.
- Students should compare actual results against expected results.
- Testing should include normal inputs, boundary conditions, and special cases.

## 7. Test Cases
Students should verify their implementation using the following test cases.

| Test Case | Input Array | Threshold | Sum	| Min |	Max |Average | Count Above Threshold |
| ----- | -------------------- |----|-----|-----| ----- | ----- |---|
| TC-01 | {10, 20, 30, 40, 50} | 25 | 150 |	10	| 50	| 30.00	| 3 | 
| TC-02 | {5, 5, 5, 5}         | 5	| 20  |	5	| 5	    | 5.00	| 0 | 
| TC-03 | {15}                 | 10	| 15  |	15	| 15	| 15.00	| 1 | 
| TC-04 | {-10, 0, 10, 20}     | 0	| 20  |	-10	| 20	| 5.00	| 2 | 
| TC-05 | {100, 80, 60, 40, 20}| 50	| 300 |	20	| 100	| 60.00	| 3 | 

Students are encouraged to create additional test cases.

#### Testing Guidelines
Students should ensure that their test cases cover:

- Arrays containing positive integers.
- Arrays containing identical elements.
- Arrays containing a single element.
- Arrays containing negative and positive integers.
- Arrays arranged in ascending or descending order.
- Threshold values equal to array elements.
- Threshold values where no elements exceed the threshold.
- Threshold values where all elements exceed the threshold.

For every test case, students should:
- Execute all five functions.
- Record the expected results.
- Record the actual results.
- Mark the test case as PASS or FAIL.

**Note**: No external testing framework is required. Testing can be performed directly using standard C statements inside main().

## 8. Evaluation Rubric (20 Marks)
| Evaluation Criteria | Marks |
| ------------------- | ----- |
| Logical correctness of all five functions	| 8 |
| Variable/function naming and code quality	| 4 |
| Appropriate comments	| 2 |
| Diversity and correctness of test cases |	6 |
| Total	| 20 |

## 9. Deliverables
Students must submit the following files:

1. main.c
2. sensor_analysis.c
3. sensor_analysis.h

## 10. Important Instructions
- No external testing framework is required.
- No Makefile is required.
- A simple C source file is sufficient for implementation and testing.
- All five functions must work correctly for different input arrays.
- The program must compile and execute without errors.
- Students must not change the specified function prototypes.
- Students must test their implementations using multiple test cases.

**Note**: The objective of this assignment is to develop a reusable software module rather than a program that works only for the provided sample input.