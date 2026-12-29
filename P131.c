#include <stdio.h>

int postIncrement(int *a);

int main()
{
    int a = 10, b;

    b = postIncrement(&a);
    printf("b=%d\n", b);
    printf("a=%d\n", a);

    return 0;
}

int postIncrement(int *a)
{
    return (*a)++;
}
