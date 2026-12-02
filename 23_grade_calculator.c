#include <stdio.h>

int main() {
    int marks;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks > 100 || marks < 0) {
        printf("Invalid Marks\n");
    } else if (marks >= 75) {
        printf("Grade A\n");
    } else if (marks >= 50) {
        printf("Grade B\n");
    } else if (marks >= 35) {
        printf("Grade C\n");
    } else {
        printf("Grade D (Fail)\n");
    }

    return 0;
}

