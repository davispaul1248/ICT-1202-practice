#include<stdio.h>
#define PRICE 4500
int main()
{
    int cash;
    float kilograms, cost, change;
    printf("ENTER THE NUMBER OF KILOGRAMS: ");
    scanf("%f", &kilograms);
    printf("ENTER THE CASH PAID: ");
    scanf("%d", &cash);
    cost = kilograms * PRICE;
    change = cash - cost;
    printf("COST: %.1f", cost);
    printf("\nCHANGE: %.1f\n", change);
    return 0;
}    