#include <stdio.h>
#include <string.h>
void main(){
	char str1[50];
	int len=0, i;
	printf("Enter a string: ");
	scanf("%s", str1);
	for(i=0; str1[i]!='\0'; i++){
		len+=1;}
	printf("The length of the string is= %d\n", len);
}
	
