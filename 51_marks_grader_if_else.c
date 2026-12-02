#include <stdio.h>

int main() {
    int m;
    printf("Enter marks: ");
    if (scanf("%d", &m) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (m >= 90) {
        printf("Grade = A\n");
    } 
    else if (m >= 75 && m <= 89) {
        printf("Grade = B\n");
    } 
    else if (m >= 60 && m <= 74) {
        printf("Grade = C\n");
    } 
    else {
        printf("Grade = D\n");
    }
    return 0;
}
