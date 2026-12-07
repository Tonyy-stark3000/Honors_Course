#ifndef MODULE_H
#define MODULE_H

int removeDuplicates(int *arr, int size);

void sortDiagnosticCodes(int *arr, int size);

void findMostFrequentCode(const int arr[], int size,
                          int *code, int *frequency);

void rotateRight(int arr[], int size, int positions);

int longestConsecutiveSequence(const int arr[], int size);

void mergeSortedArrays(const int arr1[], int size1,
                       const int arr2[], int size2,
                       int result[]);

#endif