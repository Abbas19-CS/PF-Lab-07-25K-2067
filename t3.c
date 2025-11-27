#include<stdio.h>
int main(){
	int i, std[15], delay[15], fine[15], total_fine=0;
	
	for(i=0; i<15; i++){
		printf("Hi Student %d, Enter 0 for Fee Not Paid Or 1 for Fee Paid:\t", i+1);
		scanf("%d", &std[i]);
	
	if(std[i]==0){
			printf("Enter from how many months you have not paid the fee\n");
			scanf("%d", &delay[i]);
		}
		else{
			delay[i]=0;
		}
}
	for (i = 0; i < 15; i++) {
        if (std[i] == 0) {
            if (delay[i] == 1)
                fine[i] = 500;
            else if (delay[i] >= 2)
                fine[i] = 1000;
            else
                fine[i] = 0;
        } else {
            fine[i] = 0;
        }

        total_fine += fine[i];
    }
	
	
	printf("\n---------------------------------------------");
	printf("\nStudent\tStatus\tDelay\tFine\tRemark\n");
	printf("---------------------------------------------\n");
	for (i = 0; i<15; i++) {
        printf("%d\t", i + 1);
        if (std[i] == 1)
            printf("Paid\t%d\t%d\tCleared\n", delay[i], fine[i]);
        else
            printf("NotPaid\t%d\t%d\tDefaulter\n", delay[i], fine[i]);
    }
	printf("\nTotal Fine Collected: %d\n", total_fine);
	return 0;
}
