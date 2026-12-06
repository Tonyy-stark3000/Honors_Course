#include <stdio.h>
#include "module.h"

int main(void)
{
    unsigned int faultWord;
    int faultPresent, priorityCode;

    printf("Enter Fault Word in Hex: \n");
    scanf("%x", &faultWord);

    int result = decode_fault_register(faultWord, &faultPresent, &priorityCode);

    printf("Return Value: %d \n", result);
    printf("Fault Present: %d \n", faultPresent);
    printf("Priority Code: %d \n", priorityCode);

    return 0;
}