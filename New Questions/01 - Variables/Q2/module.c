#include <limits.h>
#include "module.h"

int calculate_available_stock(int openingStock, int received, int issued)
{
    if (openingStock < 0 || received < 0 || issued < 0 ) 
    {
        return -1;
    }

    if(received > INT_MAX - openingStock)
    {
        return -1;
    }
    
    int available_stock = openingStock + received;

    if( issued > available_stock)
    {
        return -1;
    }

    return openingStock + received - issued;  
} 