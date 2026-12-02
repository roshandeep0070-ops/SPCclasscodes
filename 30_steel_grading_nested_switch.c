#include <stdio.h>

int main() {
    float h, cc, ts;
    printf("Enter hardness, carbon content, and tensile strength of steel: ");
    scanf("%f %f %f", &h, &cc, &ts);

    int a = (h > 50) ? 1 : 0;
    int b = (cc < 0.7f) ? 1 : 0;
    int c = (ts > 5600) ? 1 : 0;

    printf("Conditions met: %d %d %d\n", a, b, c);

    switch (a) {
        case 1:
            switch (b) {
                case 1:
                    switch (c) {
                        case 1: printf("Grade 10\n"); break;
                        case 0: printf("Grade 9\n"); break;
                    }
                    break;
                case 0:
                    switch (c) {
                        case 1: printf("Grade 7\n"); break;
                        case 0: printf("Grade 6\n"); break;
                    }
                    break;
            }
            break;
        case 0:
            switch (b) {
                case 1:
                    switch (c) {
                        case 1: printf("Grade 8\n"); break;
                        case 0: printf("Grade 6\n"); break;
                    }
                    break;
                case 0:
                    switch (c) {
                        case 1: printf("Grade 6\n"); break;
                        case 0: printf("Grade 5\n"); break;
                    }
                    break;
            }
            break;
    }

    return 0;
}
