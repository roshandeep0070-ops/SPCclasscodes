#include <stdio.h>

int main() {
    int n, temp, rev = 0, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    if (temp == 0) count = 1;

    while (temp > 0) {
        rev = (rev * 10) + (temp % 10);
        temp /= 10;
        count++;
    }

    printf("Number of digits: %d\n", count);
    if (n == rev) {
        printf("%d is a Palindrome.\n", n);
    } else {
        printf("%d is NOT a Palindrome.\n", n);
    }

    return 0;
}
