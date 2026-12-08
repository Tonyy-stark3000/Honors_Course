C Programming Assignment 2: Vehicle Diagnostic Event Log Processor
Difficulty: Intermediate
Topics: Arrays, Pointers, Functions, Searching, Sorting, Data Manipulation, and Logical Operations

1. Software Development Scenario
Vehicle Diagnostic Event Log Processor
An automotive company is developing a Vehicle Diagnostic Event Log Processor to analyze diagnostic events recorded by Electronic Control Units (ECUs).

During vehicle operation, an ECU records diagnostic events whenever faults or abnormal operating conditions are detected.

Each diagnostic event is represented by an integer diagnostic code.

For example:

int diagnosticCodes[] = {
    105, 203, 105, 401, 203, 502, 105, 301
};
The same diagnostic code may occur multiple times because a particular fault can be detected repeatedly.

The diagnostic software must process these records before generating a diagnostic report.

You are assigned to develop a reusable Vehicle Diagnostic Event Processing Module in C.

The module must support operations such as removing duplicate codes, sorting diagnostic records, identifying frequently occurring faults, rotating event logs, detecting consecutive fault occurrences, and merging diagnostic records from multiple ECUs.

Each operation must be implemented as a separate function.

2. Functional Requirements
ID	Functionality	Description
FR-01	Remove Duplicates	Remove repeated diagnostic codes while preserving their first occurrence.
FR-02	Sort Diagnostic Codes	Arrange diagnostic codes in ascending order.
FR-03	Find Most Frequent Code	Identify the most frequently occurring diagnostic code and its frequency.
FR-04	Rotate Event Log	Circularly rotate the diagnostic array by a specified number of positions.
FR-05	Detect Consecutive Events	Determine the longest sequence of consecutive occurrences of the same diagnostic code.
FR-06	Merge Diagnostic Logs	Merge two sorted diagnostic arrays into one sorted array.
3. Required Function Prototypes
Students must implement the following functions without modifying their prototypes.

int removeDuplicates(int *arr, int size);

void sortDiagnosticCodes(int *arr, int size);

void findMostFrequentCode(const int arr[], int size,
                          int *code, int *frequency);

void rotateRight(int arr[], int size, int positions);

int longestConsecutiveSequence(const int arr[], int size);

void mergeSortedArrays(const int arr1[], int size1,
                       const int arr2[], int size2,
                       int result[]);
4. Functional Specifications
FR-01: Remove Duplicate Diagnostic Codes
Function Prototype:

int removeDuplicates(int *arr, int size);
Description:

Remove duplicate diagnostic codes from the array while preserving the order of their first occurrence.

Sample Input:

105 203 105 401 203 502 105 301
Expected Result:

105 203 401 502 301
Expected Return Value:

5
Implementation Requirements:

Access array elements using pointer arithmetic.
Use pointer dereferencing expressions such as *(arr + i) instead of arr[i].
Remove duplicate elements in place.
Preserve the order of first occurrences.
Return the new logical size of the array.
Do not use an additional array.
Important:

The function must modify the original array. Only the first newSize elements are considered valid after duplicate removal.

FR-02: Sort Diagnostic Codes
Function Prototype:

void sortDiagnosticCodes(int *arr, int size);
Description:

Sort the diagnostic codes in ascending order.

Sample Input:

401 105 502 203 301
Expected Result:

105 203 301 401 502
Implementation Requirements:

Implement a sorting algorithm manually.
Use pointers to access and compare array elements.
Perform element swapping using pointer dereferencing.
Modify the original array.
Do not use the standard library qsort() function.
Preserve duplicate values.
FR-03: Find Most Frequent Diagnostic Code
Function Prototype:

void findMostFrequentCode(const int arr[], int size,
                          int *code, int *frequency);
Description:

Identify the diagnostic code occurring most frequently and determine its number of occurrences.

The function must return both results using pointer output parameters.

Sample Input:

105 203 105 401 203 502 105 301
Expected Result:

Most Frequent Code : 105
Frequency          : 3
Example Function Call:

int codes[] = {105, 203, 105, 401, 203, 105};

int code;
int frequency;

findMostFrequentCode(codes, 6, &code, &frequency);
Implementation Requirements:

Determine the frequency of each diagnostic code.
Identify the code having the highest frequency.
Store the identified diagnostic code using the code pointer.
Store its frequency using the frequency pointer.
If multiple codes have the same highest frequency, select the smallest diagnostic code.
Do not modify the original array.
Do not use global variables to return results.
Pointer Requirement:

Students must demonstrate the use of pointers as output parameters to return multiple results from a function.

FR-04: Circular Rotation of Diagnostic Event Log
Function Prototype:

void rotateRight(int arr[], int size, int positions);
Description:

Perform circular right rotation of the diagnostic event array by the specified number of positions.

During circular right rotation, elements shifted beyond the last position must reappear at the beginning of the array.

Sample Input:

Array     : 10 20 30 40 50
Positions : 2
Expected Result:

40 50 10 20 30
Additional Example:

Array     : 10 20 30 40 50
Positions : 7
Expected Result:

40 50 10 20 30
Implementation Requirements:

Perform circular right rotation.
Support rotation positions greater than the array size.
Handle zero rotation correctly.
Modify the original array.
Assume positions >= 0.
Do not use built-in array manipulation functions.
FR-05: Detect Longest Consecutive Diagnostic Event Sequence
Function Prototype:

int longestConsecutiveSequence(const int arr[], int size);
Description:

Determine the length of the longest sequence containing consecutive occurrences of the same diagnostic code.

Sample Input:

105 105 203 203 203 401 105 105
Expected Result:

3
Explanation:

Diagnostic code 203 occurs three times consecutively.

Additional Example:

101 102 103 104
Expected Result:

1
Implementation Requirements:

Compare adjacent array elements.
Track the length of consecutive identical values.
Identify the longest consecutive sequence.
Return the length of the longest sequence.
Do not modify the input array.
A single element is considered a sequence of length 1.
FR-06: Merge Diagnostic Logs from Two ECUs
Function Prototype:

void mergeSortedArrays(const int arr1[], int size1,
                       const int arr2[], int size2,
                       int result[]);
Description:

Two ECUs generate separate diagnostic logs.

Both diagnostic logs are already sorted in ascending order.

Develop a function to merge these logs into a single sorted array.

Sample Input:

ECU 1: 10 30 50 70

ECU 2: 20 40 60 80
Expected Result:

10 20 30 40 50 60 70 80
Additional Example:

ECU 1: 10 20 40

ECU 2: 20 30 50
Expected Result:

10 20 20 30 40 50
Implementation Requirements:

Both input arrays are already sorted in ascending order.
Merge the arrays while maintaining sorted order.
Use comparisons to select elements from the two arrays.
Do not sort the combined array after merging.
Preserve duplicate diagnostic codes.
Do not modify either input array.
Store the merged elements in result[].
Assume the result array has sufficient capacity to store size1 + size2 elements.
5. Implementation Requirements
Students must follow these instructions:

Implement all six functions using the specified function prototypes.
Use standard C programming.
Use arrays, pointers, loops, and conditional statements.
Implement pointer arithmetic wherever explicitly required.
Do not use built-in sorting functions.
Do not use global variables for storing intermediate results.
Assume all input arrays contain at least one element.
Use meaningful variable names and appropriate comments.
Implement a main() function to demonstrate all six functionalities.
Test each function independently using appropriate input data.
Pointer Usage Requirements
The following pointer operations are mandatory:

Function	Pointer Requirement
removeDuplicates()	Access and modify array elements using pointer arithmetic.
sortDiagnosticCodes()	Access, compare, and swap elements using pointer dereferencing.
findMostFrequentCode()	Return diagnostic code and frequency using pointer output parameters.
Students may use pointers in other functions if required.

Testing Instructions
Google Test, Google Mock, or any other testing framework is not required.
A Makefile is not required.
Test cases can be implemented directly inside main().
Each function must be tested independently.
Students must compare actual results against expected results.
Test cases must include normal inputs, boundary conditions, and special cases.
Important:

Some functions modify the original array. Students must use appropriate input data when testing different functions to avoid unintended modifications affecting subsequent test cases.

7. Testing Requirements
Students must design test cases covering the following scenarios.

Test Case	Functionality	Test Scenario
TC-01	Remove Duplicates	Array containing duplicate values
TC-02	Remove Duplicates	Array containing all unique values
TC-03	Remove Duplicates	Array containing identical values
TC-04	Sorting	Array already sorted
TC-05	Sorting	Array sorted in descending order
TC-06	Most Frequent Code	One diagnostic code having the highest frequency
TC-07	Most Frequent Code	Multiple codes having equal maximum frequency
TC-08	Rotation	Rotation positions greater than array size
TC-09	Rotation	Zero rotation
TC-10	Consecutive Events	Array containing consecutive identical values
TC-11	Consecutive Events	Array containing no repeated consecutive values
TC-12	Merge Logs	Two sorted arrays containing duplicate values
TC-13	Merge Logs	Two sorted arrays of different sizes
TC-14	All Functions	Array containing a single element
10. Important Instructions
Students must not modify the specified function prototypes.
Pointer usage is mandatory wherever explicitly mentioned.
Students must not use built-in sorting functions.
No external testing framework is required.
No Makefile is required.
A single C source file is sufficient for implementation and testing.
Students must test all six functions independently.
The program must compile and execute without errors.
Students must ensure that functions modifying arrays behave correctly.
Students must handle the specified boundary conditions.
The objective of this assignment is to develop a reusable diagnostic event processing module rather than a program that works only for the provided sample inputs.

Students are expected to demonstrate logical problem-solving, correct pointer usage, modular programming, and systematic testing.