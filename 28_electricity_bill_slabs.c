#include <stdio.h>

int main() {
    long int id;
    int u;
    float b = 0.0f, s = 0.0f;

    printf("Enter your customer ID: ");
    scanf("%ld", &id);
    printf("Enter the number of units consumed: ");
    scanf("%d", &u);

    // 1. Calculate Base Bill based on slabs
    if (u <= 100) {
        b = u * 2.00f;
    } else if (u <= 300) {
        b = (100 * 2.00f) + ((u - 100) * 3.50f);
    } else {
        b = (100 * 2.00f) + (200 * 3.50f) + ((u - 300) * 5.00f);
    }

    // 2. Enforce Minimum Bill Rule
    if (b < 50.00f) {
        b = 50.00f;
    }

    // 3. Apply 15% Surcharge if bill exceeds 1000
    if (b > 1000.00f) {
        s = b * 0.15f;
        b = b + s;
    }

    printf("\n--- BILL DETAILS ---\n");
    printf("Customer ID: %ld\n", id);
    printf("Total Bill Amount: Rs. %.2f\n", b);

    return 0;
}
