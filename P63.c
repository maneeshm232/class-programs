#include <stdio.h>
#include <string.h>
void main(){
	char str1[50], str2[50]; int k;
	printf("Enter first string: "); scanf("%s", str1);
	printf("Enter second string: "); scanf("%s", str2);
	k=strcmp(str1, str2);
	if (k==0)
		printf("The strings are same\n");
	else
		printf("The stings are different\n");
}

