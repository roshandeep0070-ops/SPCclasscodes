#include <stdio.h>

int main() {
    int num, age, marks;

    // Even or Odd
    printf("Enter a number: ");
    scanf("%d", &num);
    (num % 2 == 0) ? printf("%d is Even.\n", num) : printf("%d is Odd.\n", num);

    // Positive/Negative and Even/Odd nested ternary
    (num > 0)
        ? ((num % 2 == 0) ? printf("Positive & Even\n") : printf("Positive & Odd\n"))
        : ((num % 2 == 0) ? printf("Negative/Zero & Even\n") : printf("Negative & Odd\n"));

    // Voting Eligibility
    printf("\nEnter your age: ");
    scanf("%d", &age);
    (age >= 18) ? printf("Eligible to vote.\n") : printf("Not eligible to vote.\n");

    // Pass or Fail
    printf("\nEnter your marks: ");
    scanf("%d", &marks);
    printf("Result: %s\n", (marks >= 40) ? "Pass" : "Fail");

    return 0;
}
