#include <stdio.h>

int bitwiseAnd(int a, int b);

int main()
{
    int a = 12, b = 25;

    printf("Output=%d\n", bitwiseAnd(a, b));

    return 0;
}

int bitwiseAnd(int a, int b)
{
    return a & b;
}
