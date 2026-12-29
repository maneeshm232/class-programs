#include <stdio.h>

int preIncrement(int *a);

int main()
{
    int a = 10, b;

    b = preIncrement(&a);
    printf("b=%d\n", b);
    printf("a=%d\n", a);

    return 0;
}

int preIncrement(int *a)
{
    return ++(*a);
}
