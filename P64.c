#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void main(){
	char str1[50], str2[50]; int len1, len2, i;
	printf("Enter first string: "); scanf("%s", str1);
	printf("Enter second string: "); scanf("%s", str2);
	len1=strlen(str1); len2=strlen(str2);
	if (len1!=len2){
		printf("Strings are different\n");  }
	else{
		for (i=0; str1[i]!='\0'; i++){
			if (str1[i]!=str2[i]){
				printf("Strings are different\n");
				exit(0);
			}
		}
		printf("strings are same\n");
	}
}
