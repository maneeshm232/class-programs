#include <stdio.h>

int postDecrement(int *a);

int main()
{
    int a = 10, b;

    b = postDecrement(&a);
    printf("b=%d\n", b);
    printf("a=%d\n", a);

    return 0;
}

int postDecrement(int *a)
{
    return (*a)--;
}
