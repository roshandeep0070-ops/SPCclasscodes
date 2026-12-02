#include <stdio.h>

int main() {
    int a, sum = 0, temp;
    printf("Enter an integer: ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = a;
    if (temp < 0) temp = -temp; // Handle negative integers gracefully

    while (temp != 0) {
        int d = temp % 10;
        sum = sum + d;
        temp = temp / 10;
    }

    printf("Sum of digits = %d\n", sum);
    return 0;
}
