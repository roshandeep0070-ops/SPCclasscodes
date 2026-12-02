#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter two non-zero integers: ");
    scanf("%d %d", &a, &b);

    // Arithmetic Operations
    printf("\n--- Arithmetic Operations ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // Relational Operations
    printf("\n--- Relational Operations ---\n");
    printf("a > b  = %d\n", a > b);
    printf("a < b  = %d\n", a < b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operations
    printf("\n--- Logical Operations ---\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!a     = %d\n", !a);

    // Assignment Operations
    c = a;
    printf("\n--- Assignment Operations ---\n");
    printf("c = a  -> %d\n", c);
    c += b;
    printf("c += b -> %d\n", c);
    c -= b;
    printf("c -= b -> %d\n", c);
    c *= b;
    printf("c *= b -> %d\n", c);

    // Increment / Decrement
    printf("\n--- Increment / Decrement ---\n");
    int x = a, y = a;
    printf("Post-increment (x++): %d (then becomes %d)\n", x++, x);
    printf("Pre-increment  (++y): %d\n", ++y);

    // Bitwise Operations
    printf("\n--- Bitwise Operations ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
