#include<stdio.h>
int main(){
	int i, days[10];
	int total=0;
	int day=0; float averageposts=0;
	int highest;

	for(i=0; i<10; i++){
		printf("Enter Number Of Posts Made on Day %d: ", i+1);
		scanf("%d", &days[i]);
		
		total += days[i];
	}

	
	averageposts= total/10;

	for (i = 1; i < 10; i++) {
    	if (days[i] > highest) {
       	 highest = days[i];   
       	 day = i;        
    }
    
	}
	printf("\n---Weekly Activity Summary---\n");
	printf("\nOn Day %d , Highest Activity Found!\n", day);
	printf("\nAverage Posts is %.1f\n", averageposts);

	for(i=0; i<=7; i++){
	 if (days[i] < days[i+1] && days[i+1] < days[i+2]) {
        printf("\n3-Day increasing streak detected from Day %d\n", i + 1);
    }
	}
	return 0;
	}
	
