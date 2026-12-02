#include <stdio.h>

int main() {
    int n;
    printf("Enter upper limit N: ");
    scanf("%d", &n);

    // Odd numbers using continue
    printf("\nOdd numbers up to %d:\n", n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) continue;
        printf("%d ", i);
    }

    // Sum of even numbers
    int even_sum = 0;
    for (int i = 2; i <= n; i += 2) {
        even_sum += i;
    }
    printf("\nSum of even numbers up to %d = %d\n", n, even_sum);

    // Alphabets A-Z and a-z
    printf("\nUppercase Alphabets:\n");
    for (char ch = 'A'; ch <= 'Z'; ch++) printf("%c ", ch);

    printf("\nLowercase Alphabets:\n");
    for (char ch = 'a'; ch <= 'z'; ch++) printf("%c ", ch);
    printf("\n");

    return 0;
}
