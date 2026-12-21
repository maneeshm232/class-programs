#include <stdio.h>

int calculateTotal(int n_10, int n_20, int n_50, int n_100);

int main()
{
    int n_10, n_20, n_50, n_100, total_amt;

    printf("Enter the number of notes & coins of 10 Rupees: ");
    scanf("%d", &n_10);

    printf("Enter the number of notes & coins of 20 Rupees: ");
    scanf("%d", &n_20);

    printf("Enter the number of notes of 50 Rupees: ");
    scanf("%d", &n_50);

    printf("Enter the number of notes of 100 Rupees: ");
    scanf("%d", &n_100);

    total_amt = calculateTotal(n_10, n_20, n_50, n_100);
    printf("The total amount saved in the piggy bank is: %d\n", total_amt);

    return 0;
}

int calculateTotal(int n_10, int n_20, int n_50, int n_100)
{
    return (n_10 * 10) + (n_20 * 20) + (n_50 * 50) + (n_100 * 100);
}
