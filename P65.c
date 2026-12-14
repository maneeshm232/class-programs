#include <stdio.h>
#include <string.h>
void main(){
	char str1[50], str2[50];
	printf("Enter a string: "); scanf("%s", str1);
	strcpy(str2, str1);
	printf("The copied string is: %s\n", str2);
}
