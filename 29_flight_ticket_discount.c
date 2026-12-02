#include <stdio.h>

int main() {
    int age, status;
    float price = 5000.0f;

    printf("Calculate Ticket Price:\n");
    printf("Please enter your Age: ");
    scanf("%d", &age);
    printf("Enter Frequent Flyer Status (1 for member, 0 for non-member): ");
    scanf("%d", &status);

    if (age <= 0) {
        printf("Invalid age entered.\n");
        return 0;
    }

    if (age < 5) {
        price = 0.0f;
    } else if (age <= 12) {
        price *= 0.50f; // 50% discount
    } else if (age >= 60) {
        price *= 0.70f; // 30% discount
    }

    if (status == 1 && price > 0.0f) {
        price *= 0.90f; // Additional 10% loyalty discount
    }

    if (price == 0.0f) {
        printf("Your ticket is completely free!\n");
    } else {
        printf("Your final ticket price is: Rs. %.2f\n", price);
    }

    return 0;
}
