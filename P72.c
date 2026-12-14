#include <stdio.h>
#include <string.h>
int main(){
	char str1[50], str2[50];
	printf("Enter the string in Lower case: ");
	scanf("%s", str1);
	printf("The entered string Upper case Letters is: %s\n",strupr(str1));
	printf("Enter the string in Upper case: ");
	scanf("%s", str2);
	printf("The entered string Lower case Letters is: %s\n",strlwr(str2));
	return 0;
}

