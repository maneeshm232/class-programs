#include<stdio.h>
int perimeter(int x, int y); // int x, int y are formal parameters
void main()
{
    int l, b, p;
    printf("Enter length and breadth\n");
    scanf("%d%d", &l, &b);
    p = perimeter(l, b); // function call with actual parameters l and b
    printf("Perimeter of Rectangle=%d\n", p);
}
int perimeter(int x, int y)
{
    int per; // int per is a local variable
    per = 2 * (x + y);
    return per;
}
