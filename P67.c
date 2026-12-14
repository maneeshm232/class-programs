#include <stdio.h>
#include <string.h>
void main(){
	char str1[30], str2[30];
	printf("Enter string 1: "); scanf("%s", str1);
	printf("Enter string 2: "); scanf("%s", str2);
	strcat(str1,str2);
	printf("The concatenate string is: %s\n", str1);
}
