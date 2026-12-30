#include <stdio.h>

void checkEqualToTen(int number);

int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    checkEqualToTen(number);

    return 0;
}

void checkEqualToTen(int number)
{
    if (number == 10)
        printf("number is equal to 10\n");
}
