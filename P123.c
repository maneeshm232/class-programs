#include <stdio.h>

int calculateSI(int P, int T, int R);

int main()
{
    int P, T, R, SI;

    printf("Enter the values for Principal amount, Time and Rate of interest (in Percentage)\n");
    scanf("%d%d%d", &P, &T, &R);

    SI = calculateSI(P, T, R);
    printf("The Simple Interest is: %d\n", SI);

    return 0;
}

int calculateSI(int P, int T, int R)
{
    return (P * T * R) / 100;
}
