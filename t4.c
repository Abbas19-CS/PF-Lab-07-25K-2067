#include <stdio.h>

int main() {
    int i, house[10];
    int total_rev = 0, flagged = 0;
    int bill[10];

    for (i = 0; i < 10; i++) {
        printf("Enter Number Of Units Consumed in House %d: ", i + 1);
        scanf("%d", &house[i]);

        if (house[i] > 700) {
            bill[i] = 25 * house[i];
            flagged++;
        } 
        else if (house[i] > 500) {
            bill[i] = 25 * house[i];
        } 
        else if (house[i] > 200) {
            bill[i] = 20 * house[i];
        } 
        else if (house[i] >= 0) {
            bill[i] = 15 * house[i];
        } 
        else {
            printf("Invalid input for house %d\n", i + 1);
            bill[i] = 0;
        }

        total_rev += bill[i];
    }

    printf(" House\tUnits\tBill\t\tRemark\n\n");

    for (i = 0; i < 10; i++) {
        printf(" %d\t%d\t%d\t\t", i + 1, house[i], bill[i]);
        if (house[i] > 700)
            printf("High Consumption");
        else
            printf("Normal");
        printf("\n");
    }

    printf("\nTotal Revenue Collected: %d\n", total_rev);
    printf("Flagged High Consumption Houses: %d\n", flagged);

    return 0;
}

