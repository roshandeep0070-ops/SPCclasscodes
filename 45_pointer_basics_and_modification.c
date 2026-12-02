#include <stdio.h>

int main() {
    int a = 10;
    int *ptr = &a; // Pointer declaration and initialization

    printf("Value of a is: %d\n", a);
    printf("Address of a is: %p\n", (void*)&a);
    printf("Value stored in ptr (Address): %p\n", (void*)ptr);
    printf("Value pointed to by ptr (*ptr): %d\n", *ptr);

    // Modifying variable value using pointer dereferencing
    *ptr = 50;
    printf("New value of a after *ptr = 50: %d\n", a);

    return 0;
}
