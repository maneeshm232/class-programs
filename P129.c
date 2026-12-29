#include <stdio.h>

int kmToMeters(int km);

int main()
{
    int km, m;
    printf("Enter the distance in kilometer: ");
    scanf("%d", &km);

    m = kmToMeters(km);
    printf("Distance in Meters is: %d\n", m);

    return 0;
}

int kmToMeters(int km)
{
    return km * 1000;
}
