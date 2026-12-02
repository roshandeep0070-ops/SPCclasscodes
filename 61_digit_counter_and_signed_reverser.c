#include <stdio.h>

int main() {
    int num, originalNum, remainder, reversedNum = 0, digitCount = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input. Please enter an integer.\n");
        return 1;
    }

    originalNum = num;

    // Handle case for 0
    if (num == 0) {
        digitCount = 1;
    } else {
        // Handle negative numbers safely for digits extraction
        int temp = (num < 0) ? -num : num;
        while (temp > 0) {
            digitCount++;
            remainder = temp % 10;
            reversedNum = (reversedNum * 10) + remainder;
            temp /= 10;
        }
    }

    // Adjust reverse sign structure if the original input was negative
    if (num < 0) {
        reversedNum = -reversedNum;
    }

    printf("Number of digits: %d\n", digitCount);
    printf("Reversed number: %d\n", reversedNum);

    return 0;
}
