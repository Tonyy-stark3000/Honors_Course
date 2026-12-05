#include <stdio.h>
#include "module.h"

int main(void){
    int openingStock, received, issued;
    int stockposition;

    printf("Enter opening stock: \n");
    scanf("%d", &openingStock);

    printf("Enter received stocks: \n");
    scanf("%d", &received);

    printf("Enter issued stocks: \n");
    scanf("%d", &issued);

    stockposition = calculate_available_stock(openingStock, received, issued);

    printf("The Stock Position is: %d \n", stockposition);

    return 0;
}