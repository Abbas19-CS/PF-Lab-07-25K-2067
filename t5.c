#include <stdio.h>
int main() {
    int i, sections[6];
	int invigilators[6];
    int totalstd = 0, totalInvigilators = 0;
    for (i = 0; i < 6; i++) {
        printf("Enter number of students in Section %d: ",i+1);
        scanf("%d", &sections[i]);
    }

    for (i = 0; i < 6; i++) {
        if (sections[i]<=30)
            invigilators[i] = 1;
        else if (sections[i]>30 && sections[i]<=60)
            invigilators[i]=2;
        else
            invigilators[i]=3;

        totalstd += sections[i];
        totalInvigilators += invigilators[i];
    }

    printf("\n--------------------------------------------\n");
    printf("Section\tStudents\tInvigilators\n");
    printf("--------------------------------------------\n");

    for (i = 0; i < 6; i++) {
        printf("%d\t%d\t\t%d\n",i+1, sections[i], invigilators[i]);
    }
    printf("Total Students: %d\n", totalstd);
    printf("Total Invigilators (Sections Only): %d\n", totalInvigilators);
    if (totalstd>300) {
        totalInvigilators += 1;
        printf("Chief Invigilator Assigned\n");
		printf("Total invigilators including chief: %d\n", totalInvigilators);
    }



    return 0;
}

