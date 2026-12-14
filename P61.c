#include <stdio.h>
#include <string.h>
void main(){
	char str1[50];
	int len;
	printf("Enter a string: ");
	scanf("%s", str1);
	len=strlen(str1);
	printf("Length of the string is= %d\n", len);
}

