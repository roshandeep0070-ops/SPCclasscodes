#include <stdio.h>

int main() {
    int num1;
    float num2;
    double num3;
    char ch;

    printf("Enter an integer number: ");
    scanf("%d", &num1);

    printf("Enter a float number: ");
    scanf("%f", &num2);

    printf("Enter a double number: ");
    scanf("%lf", &num3);

    printf("Enter a character: ");
    scanf(" %c", &ch); // Space before %c consumes any leftover newline

    printf("\n--- Output ---\n");
    printf("You entered integer: %d\n", num1);
    printf("You entered float: %f\n", num2);
    printf("You entered double: %lf\n", num3);
    printf("You entered character: %c\n", ch);

    return 0;
}
