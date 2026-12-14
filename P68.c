#include <stdio.h>
#include <string.h>
void main(){
	char str1[30], str2[30], str3[30];
	int i, k=0;
	printf("Enter string 1: "); scanf("%s", str1);
	printf("Enter string 2: "); scanf("%s", str2);
	for (i=0; str1[i]!='\0'; i++){
		str3[k]=str1[i];
		k+=1;
	}
	for (i=0; str1[i]!='\0'; i++){
		str3[k]=str2[i];
		k+=1;
	}
	str3[k]='\0';
	printf("The concatenated string is= %s\n", str3);
}

