#include <stdio.h>

int calculateCircumference(int r);

int main()
{
    int r, circum;

    printf("Input the radius:");
    scanf("%d", &r);

    circum = calculateCircumference(r);
    printf("Circumference of circle is: %d\n", circum);

    return 0;
}

int calculateCircumference(int r)
{
    return 2 * 3.14 * r;
}
