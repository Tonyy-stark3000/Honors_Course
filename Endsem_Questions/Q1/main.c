#include <stdio.h>
#include "module.h"

int main(void)
{
    // variable declarations and input
    int size, threshold;

    printf("\n -------- INPUT -------- \n");

    printf("Enter number of readings: ");
    scanf("%d", &size);

    int arr[size];

    for (int i = 0; i < size; i++)
    {
        printf("Enter reading %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter threshold temperature: ");
    scanf("%d", &threshold);

    // Function Calls and Output

    printf("\n -------- OUTPUT -------- \n");
    int sum = calculateSum(arr, size);
    printf("Sum of all recorded temperatures: %d \n", sum);

    int minimum_temp = findMinimum(arr, size);
    printf("Lowest recorded temperature: %d \n", minimum_temp);

    int maximum_temp = findMaximum(arr, size);
    printf("Highest recorded temperature: %d \n", maximum_temp);

    float average_temp = calculateAverage(arr, size);
    printf("Average of recorded temperatures: %.2f \n", average_temp);

    int above_threhsold_count = countAboveThreshold(arr, size, threshold);
    printf("Readings above_threshold: %d \n", above_threhsold_count);

    return 0;
    
}