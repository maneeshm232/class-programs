#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("%.2f is the largest number.\n", a);
    } else if (b >= a && b >= c) {
        printf("%.2f is the largest number.\n", b);
    } else {
        printf("%.2f is the largest number.\n", c);
    }

    return 0;
}
