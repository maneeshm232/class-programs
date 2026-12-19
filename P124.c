#include <stdio.h>

int addition(int a, int b);

int main()
{
    int a, b, add;

    printf("Enter the values for a and b\n");
    scanf("%d%d", &a, &b);

    add = addition(a, b);
    printf("The sum of two numbers is: %d\n", add);

    return 0;
}

int addition(int a, int b)
{
    return a + b;
}
