#include <stdio.h>

int main() {
    int u, b = 0;
    printf("Enter electricity units consumed: ");
    if (scanf("%d", &u) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (u <= 100 && u > 0) {
        b = u * 5;
    } 
    else if (u > 100 && u <= 200) {
        b = (100 * 5) + ((u - 100) * 7);
    } 
    else if (u > 200) { // Fixed tier logic check to make sure all values > 200 are calculated
        b = (100 * 5) + (100 * 7) + ((u - 200) * 10);
    }

    // Fixed typo: 'b =+ 100' was changing b to 100. Corrected to addition: 'b += 100'
    b += 100; 
    printf("Bill amount = %d\n", b);
    return 0;
}
