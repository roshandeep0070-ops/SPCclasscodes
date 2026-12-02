#include <stdio.h>

int main() {
    int a, d, r = 0; // Fixed: initialized r to 0 to prevent garbage value logic errors
    printf("Enter an integer to reverse: ");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    while (a != 0) {
        d = a % 10;
        r = (r * 10) + d;
        a = a / 10;
    }
    
    printf("Reversed number: %d\n", r);
    return 0;
}
