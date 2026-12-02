#include <stdio.h>

// Function declarations
int isEven(int num);
int square(int n);

int main() {
    int user_number;
    printf("Enter a number: ");
    scanf("%d", &user_number);

    printf("Is Even (1=Yes, 0=No): %d\n", isEven(user_number));
    printf("Square of %d = %d\n", user_number, square(user_number));

    return 0;
}

// Function definitions
int isEven(int num) {
    return (num % 2 == 0) ? 1 : 0;
}

int square(int n) {
    return n * n;
}
