#include<stdio.h>
void main()
{
    int *ptr;
    int x = 22;
    printf("Address of x= %d\n", &x);
    printf("Content of x= %d\n", x);
    ptr = &x;
    printf("Address of pointer= %d\n", ptr);
    printf("Content of pointer= %d\n", *ptr);
}
