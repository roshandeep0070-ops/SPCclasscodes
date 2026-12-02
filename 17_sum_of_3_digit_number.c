#include <stdio.h>

int main() {
    int num, hundreds, tens, units, sum;
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    hundreds = num / 100;
    tens = (num % 100) / 10;
    units = num % 10;

    sum = hundreds + tens + units;
    printf("Sum of digits = %d\n", sum);

    return 0;
}
