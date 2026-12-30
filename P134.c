#include <stdio.h>

void relationalOperations(int a, int b);

int main()
{
    int a = 9;
    int b = 4;

    relationalOperations(a, b);

    return 0;
}

void relationalOperations(int a, int b)
{
    printf("a >b: %d\n", a > b);
    printf("a>=b: %d\n", a >= b);
    printf("a<=b: %d\n", a <= b);
    printf("a<b: %d\n", a < b);
    printf("a==b: %d\n", a == b);
    printf("a!=b: %d\n", a != b);
}
