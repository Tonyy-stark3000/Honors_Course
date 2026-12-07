#include "module.h"

// FR-01: Remove Duplicate Diagnostic Codes
int removeDuplicates(int *arr, int size)
{
    int newSize = 0;
    int isDuplicate;

    for(int i = 0; i < size; i++)
    {
        isDuplicate = 0;

        for(int j = 0; j < newSize; j++)
        {
            if(*(arr + i) == *(arr + j))
            {
                isDuplicate = 1;
                break;
            }
        }

        if(isDuplicate == 0)
        {
            *(arr + newSize) = *(arr + i);
            newSize++;
        }
    }

    return newSize;
}


// FR-02: Sort Diagnostic Codes (Bubble Sort)
void sortDiagnosticCodes(int *arr, int size)
{
    int temp;

    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - i - 1; j++)
        {
            if(*(arr + j) > *(arr + j + 1))
            {
                temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}


// FR-03: Find Most Frequent Diagnostic Code
void findMostFrequentCode(const int arr[], int size,
                          int *code, int *frequency)
{
    int count;
    int maxFrequency = 0;

    for(int i = 0; i < size; i++)
    {
        count = 0;

        for(int j = 0; j < size; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }

        if(count > maxFrequency)
        {
            maxFrequency = count;
            *code = arr[i];
        }
        else if(count == maxFrequency && arr[i] < *code)
        {
            *code = arr[i];
        }
    }

    *frequency = maxFrequency;
}


// FR-04: Circular Right Rotation
void rotateRight(int arr[], int size, int positions)
{
    int temp;

    positions = positions % size;

    for(int i = 0; i < positions; i++)
    {
        temp = arr[size - 1];

        for(int j = size - 1; j > 0; j--)
        {
            arr[j] = arr[j - 1];
        }

        arr[0] = temp;
    }
}


// FR-05: Longest Consecutive Diagnostic Event Sequence
int longestConsecutiveSequence(const int arr[], int size)
{
    int count = 1;
    int maxCount = 1;

    for(int i = 1; i < size; i++)
    {
        if(arr[i] == arr[i - 1])
        {
            count++;
        }
        else
        {
            count = 1;
        }

        if(count > maxCount)
        {
            maxCount = count;
        }
    }

    return maxCount;
}


// FR-06: Merge Two Sorted Diagnostic Arrays
void mergeSortedArrays(const int arr1[], int size1,
                       const int arr2[], int size2,
                       int result[])
{
    int i = 0, j = 0, k = 0;

    while(i < size1 && j < size2)
    {
        if(arr1[i] <= arr2[j])
        {
            result[k] = arr1[i];
            i++;
        }
        else
        {
            result[k] = arr2[j];
            j++;
        }

        k++;
    }

    while(i < size1)
    {
        result[k] = arr1[i];
        i++;
        k++;
    }

    while(j < size2)
    {
        result[k] = arr2[j];
        j++;
        k++;
    }
}
