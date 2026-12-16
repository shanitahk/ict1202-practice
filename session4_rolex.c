#include <stdio.h>

#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200

int main(void)
{
    int rolex, eggs, packing;
    int rolex_cost, eggs_cost, packing_cost, total;

    printf("How many rolex?");
    scanf("%d", &rolex);

    printf("How many extra eggs?");
    scanf("%d", &eggs);

    printf("How many takeaway bags?");
    scanf("%d", &packing);

    rolex_cost = rolex * ROLEX_PRICE;
    eggs_cost = eggs * EGG_PRICE;
    packing_cost = packing * PACKING_PRICE;
    total = rolex_cost + eggs_cost + packing_cost;

    printf("\nMAMA SARAH'S ROLEX\n");
    printf("--------------------\n");
    printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
    printf("Eggs x %d:\t%d\n", eggs, eggs_cost);
    printf("Packing x %d:\t%d\n", packing, packing_cost);
    printf("TOTAL:\t\t%d\n",total);
    printf("\nThank you!\n");

    return 0;
}
