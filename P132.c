#include <stdio.h>

int preDecrement(int *a);

int main()
{
    int a = 10, b;

    b = preDecrement(&a);
    printf("b=%d\n", b);
    printf("a=%d\n", a);

    return 0;
}

int preDecrement(int *a)
{
    return --(*a);
}
