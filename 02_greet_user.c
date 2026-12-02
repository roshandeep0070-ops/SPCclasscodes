#include <stdio.h>
// stdio.h is a header file that contains declarations for
// input and output functions in C, such as printf and scanf.

int main() {
    char name[20];
    printf("Enter your name: ");
    scanf("%19s", name);
    printf("Hello, %s!\n", name);
    return 0;
}
