#include <stdio.h>

int calculateArea(int r);

int main()
{
    int r, area;

    printf("Input the radius:");
    scanf("%d", &r);

    area = calculateArea(r);
    printf("Area of circle is: %d\n", area);

    return 0;
}

int calculateArea(int r)
{
    return 3.14 * r * r;
}
