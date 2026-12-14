#include <stdio.h>
void swap_val(int x, int y){
	int temp;
	temp=x;
	x=y;
	y=temp;
	printf("Each number after swaping using call by value\n");
	printf("Bed1=%d\t, Bed2=%d\n", x, y);
}

void swap_ref(int *x, int *y){
	int temp;
	temp=*x;
	*x=*y;
	*y=temp;
}

void main(){
	int x, y;
	printf("Enter the bed number of two patients:\n");
	scanf("%d%d", &x, &y);
	printf("Original patient Bed Assigmnets\n");
	printf("Bed1=%d\t, Bed 2=%d\n", x, y);
	printf("\nDemonstraing call by values\n");
	swap_val(x,y);
	printf("\nDemonstrating call by reference\n");
	swap_ref(&x, &y);
	printf("Bed numbers after swapping using call by reference\n");
	printf("Bed1=%d\t, Bed2=%d\n", x, y);
}
