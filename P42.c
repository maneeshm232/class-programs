#include <stdio.h>
void main(){
int marks;
printf("Enter the Marks in 100: ");
scanf("%d", &marks);
if (marks>90)
	printf("Distinction\n");
else if (marks>80)
	printf("First Class\n");
else if (marks>70)
	printf("Second Class\n");
else if (marks>60)
	printf("Third Class\n");
else if (marks>50)
	printf("Pass\n");
else
	printf("Failed\n");
}

