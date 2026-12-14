#include <string.h>
#include <stdio.h>
void main(){
	char str1[30];
	printf("Enter the string\n");
	scanf("%s", str1);
	strrev(str1);
	printf("The reversed string is: %s", str1);
}

