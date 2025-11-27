#include<stdio.h>
int main(){
	int i, mileage[8];
	int need=0;
	for(i=0; i<8; i++){
		printf("Enter Mileage of Vehicle %d: ", i+1);
		scanf("%d", &mileage[i]);
	}
	printf("\n");
	for(i=0; i<8;i++){
		
		if(mileage[i]>=18 ){
			printf("Efficient Mileage of Vehicle %d \n", i+1);
		}
		else if(mileage[i]>=12 && mileage[i]<=17){
			printf("Average Mileage of Vehicle %d \n",i+1);
		}
		else if(mileage[i]<12){
			need++;
			printf("Need Maintainance For Vehicle %d \n",i+1);
		}
	
}
	if(need>3){
		printf("\nFleet Efficiency Alert!!");
	}	
	
	
	return 0;
}
