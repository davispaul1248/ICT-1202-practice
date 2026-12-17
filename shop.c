#include<stdio.h>
#define PRICE 4500
int main()
{
    int kilograms, cash, cost, change;
    printf("ENTER THE NUMBER OF KILOGRAMS: ");
    scanf("%d", &kilograms);
    printf("ENTER THE CASH PAID: ");
    scanf("%d", &cash);
    cost = kilograms * PRICE;
    change = cash - cost;
    printf("COST: %d", cost);
    printf("\nCHANGE: %d\n", change);
    return 0;
}    
