#include<stdio.h>
int main(){
	int i, wards[7];
	int sum=0;
	for(i=0; i<7; i++){
		printf("Enter Number Of Pateints in Ward %d: ", i+1);
		scanf("%d", &wards[i]);
	}
	printf("\n");
	for(i=0; i<7;i++){
		printf("The number of pateints in Ward %d: is %d\t ", i+1, wards[i]);
		
		if(wards[i]>10){
			printf("Over Crowded! \n");
		}
		else if(wards[i]>=6 && wards[i]<=10){
			printf("Stable \n");
		}
		else{
			printf("Under Utilized \n");
		}
	
	 sum += wards[i];	
	}
	
	printf("\nTotal Patients In Hospital is %d \n", sum);
	
	for(i=0; i<7; i++){
		printf("\n");
	if((wards[i]>10)  || wards[i]<6){
		printf("Administrative Review Required! in Ward %d ", i+1);
	}
	}
	return 0;
}
