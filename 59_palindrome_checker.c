#include <stdio.h>

int main() {
    int a, temp, rev = 0;
    printf("Enter an integer: ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = a;
    while (temp != 0) {
        int d = temp % 10;
        rev = (rev * 10) + d;
        temp = temp / 10;
    }

    if (rev == a) {
        printf("%d is a Palindrome number.\n", a);
    } else {
        printf("%d is NOT a Palindrome number.\n", a);
    }
    return 0;
}
