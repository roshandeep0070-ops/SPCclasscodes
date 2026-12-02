#include <stdio.h>

int main() {
    int num, limit;
    printf("Enter the number for multiplication table: ");
    scanf("%d", &num);
    printf("Enter till what multiple you want the table: ");
    scanf("%d", &limit);

    for (int i = 1; i <= limit; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
