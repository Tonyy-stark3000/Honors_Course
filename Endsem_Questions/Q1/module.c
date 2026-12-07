#include "module.h"

// Function to calculate sum
int calculateSum(const int arr[], int size)
{
    int sum = 0;
    int new_sum;
    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
    }
    return sum;
}

// Function to find minimun temperature
int findMinimum(const int arr[], int size)
{
    int minimum = arr[0];

    for (int i = 0; i < size; i++)
    {
        if (arr[i] < minimum)
        {
            minimum = arr[i];
        }
    }
    return minimum;
}

// Function to find maximum temperature
int findMaximum(const int arr[], int size)
{
    int maximum = arr[0];

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > maximum)
        {
            maximum = arr[i];
        }
    }
    return maximum;
}

// Function to calculate average temperature
float calculateAverage(const int arr[], int size)
{
    float average = 0.0;
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum = sum + arr[i];
        average = (sum) / (size);
    }
    return average;
}

// Function to count temperatures above threshold
int countAboveThreshold(const int arr[], int size, int threshold)
{
    int above_threshold = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > threshold)
        {
            above_threshold++;
        }
    }
        return above_threshold;
}