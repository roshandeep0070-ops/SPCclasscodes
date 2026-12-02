#include <stdio.h>
#define PI 3.14159f

int main() {
    float r, b, h, l, br, area;
    int choice;

    printf("Enter your choice (Circle=0, Rectangle=1, Triangle=2): ");
    scanf("%d", &choice);

    switch (choice) {
        case 0:
            printf("Enter the radius of circle: ");
            scanf("%f", &r);
            area = PI * r * r;
            printf("Area of circle is %.2f\n", area);
            break;

        case 1:
            printf("Enter breadth and length of rectangle: ");
            scanf("%f %f", &br, &l);
            area = l * br;
            printf("Area of rectangle is %.2f\n", area);
            break;

        case 2:
            printf("Enter base and height of triangle: ");
            scanf("%f %f", &b, &h);
            area = 0.5f * h * b;
            printf("Area of triangle is %.2f\n", area);
            break;

        default:
            printf("Your choice is incorrect.\n");
    }

    printf("Thank you for using the calculator!\n");
    return 0;
}
