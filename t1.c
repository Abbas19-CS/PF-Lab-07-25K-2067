#include <stdio.h>

int main() {
    int i;
    float prices[10];
    float sum = 0;   

    for(i = 0; i < 10; i++) {
        printf("Enter Price of Product %d: ", i+1);
        scanf("%f", &prices[i]);
    }
    for(i = 0; i < 10; i++) {
        if(prices[i] < 1000) {
            prices[i] = prices[i] * 0.95;   
        } 
        else if(prices[i] >= 1000 && prices[i] <= 5000) {
            prices[i] = prices[i] * 0.90;   
        } 
        else {
            prices[i] = prices[i] * 0.85;   
        }
		printf("\n");
        printf("Product %d discounted price is %.2f", i+1, prices[i]);
        sum += prices[i]; 
    }


    printf("\nTotal Bill: %.2f\n", sum);

    if(sum > 25000) {
        printf("\nGold Voucher Earned!\n");
    } else {
        printf("\nNo Voucher Earned\n");
    }

    return 0;
}

