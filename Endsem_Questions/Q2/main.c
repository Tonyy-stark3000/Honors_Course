
#include <stdio.h>
#include "module.h"

// Helper function to print arrays
void printArray(const int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}


// Helper function to compare arrays
int compareArrays(const int arr1[], const int arr2[], int size)
{
    for(int i = 0; i < size; i++)
    {
        if(arr1[i] != arr2[i])
        {
            return 0;
        }
    }

    return 1;
}


// Helper function to display test result
void displayResult(int passed)
{
    if(passed)
        printf("Result : PASS\n");
    else
        printf("Result : FAIL\n");
}


int main(void)
{
    int passed;

    // TC-01: Remove Duplicates - Duplicate Values
    printf("\nTC-01: Remove Duplicates - Duplicate Values\n");

    int arr1[] = {105, 203, 105, 401, 203, 502, 105, 301};
    int expected1[] = {105, 203, 401, 502, 301};

    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    int newSize1 = removeDuplicates(arr1, size1);

    passed = (newSize1 == 5) &&
             compareArrays(arr1, expected1, 5);

    printf("Expected : ");
    printArray(expected1, 5);

    printf("Actual   : ");
    printArray(arr1, newSize1);

    displayResult(passed);


    // TC-02: Remove Duplicates - All Unique Values
    printf("\nTC-02: Remove Duplicates - All Unique Values\n");

    int arr2[] = {10, 20, 30, 40, 50};
    int expected2[] = {10, 20, 30, 40, 50};

    int size2 = sizeof(arr2) / sizeof(arr2[0]);

    int newSize2 = removeDuplicates(arr2, size2);

    passed = (newSize2 == 5) &&
             compareArrays(arr2, expected2, 5);

    printf("Expected : ");
    printArray(expected2, 5);

    printf("Actual   : ");
    printArray(arr2, newSize2);

    displayResult(passed);


    // TC-03: Remove Duplicates - All Identical Values
    printf("\nTC-03: Remove Duplicates - All Identical Values\n");

    int arr3[] = {105, 105, 105, 105, 105};
    int expected3[] = {105};

    int size3 = sizeof(arr3) / sizeof(arr3[0]);

    int newSize3 = removeDuplicates(arr3, size3);

    passed = (newSize3 == 1) &&
             compareArrays(arr3, expected3, 1);

    printf("Expected : ");
    printArray(expected3, 1);

    printf("Actual   : ");
    printArray(arr3, newSize3);

    displayResult(passed);


    // TC-04: Sorting - Already Sorted Array
    printf("\nTC-04: Sorting - Already Sorted Array\n");

    int arr4[] = {10, 20, 30, 40, 50};
    int expected4[] = {10, 20, 30, 40, 50};

    int size4 = sizeof(arr4) / sizeof(arr4[0]);

    sortDiagnosticCodes(arr4, size4);

    passed = compareArrays(arr4, expected4, size4);

    printf("Expected : ");
    printArray(expected4, size4);

    printf("Actual   : ");
    printArray(arr4, size4);

    displayResult(passed);


    // TC-05: Sorting - Descending Order
    printf("\nTC-05: Sorting - Descending Order\n");

    int arr5[] = {50, 40, 30, 20, 10};
    int expected5[] = {10, 20, 30, 40, 50};

    int size5 = sizeof(arr5) / sizeof(arr5[0]);

    sortDiagnosticCodes(arr5, size5);

    passed = compareArrays(arr5, expected5, size5);

    printf("Expected : ");
    printArray(expected5, size5);

    printf("Actual   : ");
    printArray(arr5, size5);

    displayResult(passed);


    // TC-06: Most Frequent Code - One Highest Frequency
    printf("\nTC-06: Most Frequent Code - One Highest Frequency\n");

    int arr6[] = {105, 203, 105, 401, 203, 105, 502};
    int size6 = sizeof(arr6) / sizeof(arr6[0]);

    int code6 = 0;
    int frequency6 = 0;

    findMostFrequentCode(arr6, size6, &code6, &frequency6);

    passed = (code6 == 105) && (frequency6 == 3);

    printf("Expected Code      : 105\n");
    printf("Actual Code        : %d\n", code6);

    printf("Expected Frequency : 3\n");
    printf("Actual Frequency   : %d\n", frequency6);

    displayResult(passed);


    // TC-07: Most Frequent Code - Equal Maximum Frequencies
    printf("\nTC-07: Most Frequent Code - Equal Maximum Frequencies\n");

    int arr7[] = {203, 105, 401, 203, 105, 502};
    int size7 = sizeof(arr7) / sizeof(arr7[0]);

    int code7 = 0;
    int frequency7 = 0;

    findMostFrequentCode(arr7, size7, &code7, &frequency7);

    passed = (code7 == 105) && (frequency7 == 2);

    printf("Expected Code      : 105\n");
    printf("Actual Code        : %d\n", code7);

    printf("Expected Frequency : 2\n");
    printf("Actual Frequency   : %d\n", frequency7);

    displayResult(passed);


    // TC-08: Rotation - Positions Greater Than Array Size
    printf("\nTC-08: Rotation - Positions Greater Than Array Size\n");

    int arr8[] = {10, 20, 30, 40, 50};
    int expected8[] = {40, 50, 10, 20, 30};

    int size8 = sizeof(arr8) / sizeof(arr8[0]);

    rotateRight(arr8, size8, 7);

    passed = compareArrays(arr8, expected8, size8);

    printf("Expected : ");
    printArray(expected8, size8);

    printf("Actual   : ");
    printArray(arr8, size8);

    displayResult(passed);


    // TC-09: Rotation - Zero Positions
    printf("\nTC-09: Rotation - Zero Positions\n");

    int arr9[] = {10, 20, 30, 40, 50};
    int expected9[] = {10, 20, 30, 40, 50};

    int size9 = sizeof(arr9) / sizeof(arr9[0]);

    rotateRight(arr9, size9, 0);

    passed = compareArrays(arr9, expected9, size9);

    printf("Expected : ");
    printArray(expected9, size9);

    printf("Actual   : ");
    printArray(arr9, size9);

    displayResult(passed);


    // TC-10: Consecutive Events - Identical Values
    printf("\nTC-10: Consecutive Events - Identical Values\n");

    int arr10[] = {105, 105, 203, 203, 203, 401, 105, 105};
    int size10 = sizeof(arr10) / sizeof(arr10[0]);

    int longest10 = longestConsecutiveSequence(arr10, size10);

    passed = (longest10 == 3);

    printf("Expected Length : 3\n");
    printf("Actual Length   : %d\n", longest10);

    displayResult(passed);


    // TC-11: Consecutive Events - No Repeated Adjacent Values
    printf("\nTC-11: Consecutive Events - No Repeated Adjacent Values\n");

    int arr11[] = {101, 102, 103, 104, 105};
    int size11 = sizeof(arr11) / sizeof(arr11[0]);

    int longest11 = longestConsecutiveSequence(arr11, size11);

    passed = (longest11 == 1);

    printf("Expected Length : 1\n");
    printf("Actual Length   : %d\n", longest11);

    displayResult(passed);


    // TC-12: Merge Logs - Duplicate Values
    printf("\nTC-12: Merge Logs - Duplicate Values\n");

    int arr12a[] = {10, 20, 40};
    int arr12b[] = {20, 30, 50};

    int expected12[] = {10, 20, 20, 30, 40, 50};
    int result12[6];

    int size12a = sizeof(arr12a) / sizeof(arr12a[0]);
    int size12b = sizeof(arr12b) / sizeof(arr12b[0]);

    mergeSortedArrays(arr12a, size12a, arr12b, size12b, result12);

    passed = compareArrays(result12, expected12, 6);

    printf("Expected : ");
    printArray(expected12, 6);

    printf("Actual   : ");
    printArray(result12, 6);

    displayResult(passed);


    // TC-13: Merge Logs - Different Array Sizes
    printf("\nTC-13: Merge Logs - Different Array Sizes\n");

    int arr13a[] = {10, 30, 50, 70, 90};
    int arr13b[] = {20, 40};

    int expected13[] = {10, 20, 30, 40, 50, 70, 90};
    int result13[7];

    int size13a = sizeof(arr13a) / sizeof(arr13a[0]);
    int size13b = sizeof(arr13b) / sizeof(arr13b[0]);

    mergeSortedArrays(arr13a, size13a, arr13b, size13b, result13);

    passed = compareArrays(result13, expected13, 7);

    printf("Expected : ");
    printArray(expected13, 7);

    printf("Actual   : ");
    printArray(result13, 7);

    displayResult(passed);


    // TC-14: All Functions - Single Element Array
    printf("\nTC-14: All Functions - Single Element Array\n");

    int single[] = {105};
    int expectedSingle[] = {105};

    int singleSize = 1;

    // Remove Duplicates
    int singleNewSize = removeDuplicates(single, singleSize);

    int test14a = (singleNewSize == 1) &&
                  compareArrays(single, expectedSingle, 1);

    // Sorting
    int singleSort[] = {105};

    sortDiagnosticCodes(singleSort, 1);

    int test14b = compareArrays(singleSort, expectedSingle, 1);

    // Most Frequent Code
    int singleCode = 0;
    int singleFrequency = 0;

    findMostFrequentCode(single, 1, &singleCode, &singleFrequency);

    int test14c = (singleCode == 105) && (singleFrequency == 1);

    // Rotation
    int singleRotate[] = {105};

    rotateRight(singleRotate, 1, 5);

    int test14d = compareArrays(singleRotate, expectedSingle, 1);

    // Longest Consecutive Sequence
    int singleLongest = longestConsecutiveSequence(single, 1);

    int test14e = (singleLongest == 1);

    // Merge
    int singleMerge[] = {105};
    int singleResult[2];
    int expectedMerge[] = {105, 105};

    mergeSortedArrays(single, 1, singleMerge, 1, singleResult);

    int test14f = compareArrays(singleResult, expectedMerge, 2);

    passed = test14a && test14b && test14c &&
             test14d && test14e && test14f;

    printf("Remove Duplicates : %s\n", test14a ? "PASS" : "FAIL");
    printf("Sorting           : %s\n", test14b ? "PASS" : "FAIL");
    printf("Most Frequent     : %s\n", test14c ? "PASS" : "FAIL");
    printf("Rotation          : %s\n", test14d ? "PASS" : "FAIL");
    printf("Consecutive       : %s\n", test14e ? "PASS" : "FAIL");
    printf("Merge             : %s\n", test14f ? "PASS" : "FAIL");

    displayResult(passed);


    return 0;
}
