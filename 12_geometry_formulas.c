#include <stdio.h>
#define PI 3.14159265

int main() {
    float radius, height, width;

    // 1. Circle Area and Circumference
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    printf("Circumference of circle: %.2f\n", 2 * PI * radius);
    printf("Area of circle: %.4lf\n\n", PI * radius * radius);

    // 2. Sphere Volume
    float volume = (4.0f / 3.0f) * PI * radius * radius * radius;
    printf("Volume of sphere with same radius: %.2f\n\n", volume);

    // 3. Rectangle Perimeter
    printf("Enter height and width of rectangle: ");
    scanf("%f %f", &height, &width);
    printf("Perimeter of rectangle: %.2f\n", 2 * (height + width));

    return 0;
}
