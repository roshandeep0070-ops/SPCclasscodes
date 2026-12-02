#include <stdio.h>

int main() {
    long int d;
    float i = 0.0f, a = 0.0f;

    printf("Enter asset value: ");
    if (scanf("%ld", &d) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (d > 10000) {
        i = 0.08f;
        a = i * d;
    } 
    else if (d > 5000 && d <= 10000) {
        i = 0.06f;
        a = i * d;
    } 
    else if (d <= 5000 && d > 0) {
        i = 0.04f;
        a = i * d;
    } 

    printf("Depreciation rate: %.2f%%\n", i * 100);
    printf("Depreciated amount value: %.2f\n", a);
    return 0;
}
