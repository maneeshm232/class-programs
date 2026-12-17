#include <stdio.h>

int addition(int a, int b);
int subtraction(int a, int b);
int multiplication(int a, int b);
int division(int a, int b);

int main()
{
    int a = 5, b = 5;
    int add, sub, multi, div;

    add = addition(a, b);
    printf("The addition of two numbers is: %d\n", add);

    sub = subtraction(a, b);
    printf("The subtraction of two numbers is: %d\n", sub);

    multi = multiplication(a, b);
    printf("The multiplication of two numbers is: %d\n", multi);

    div = division(a, b);
    printf("The division of two numbers is: %d\n", div);

    return 0;
}

int addition(int a, int b)
{
    return a + b;
}

int subtraction(int a, int b)
{
    return a - b;
}

int multiplication(int a, int b)
{
    return a * b;
}

int division(int a, int b)
{
    return a / b;
}
