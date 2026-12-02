#include <stdio.h>

int main() {
    float u, a, t, v, s;

    printf("Enter initial velocity (u): ");
    scanf("%f", &u);
    printf("Enter acceleration (a): ");
    scanf("%f", &a);
    printf("Enter time (t) in seconds: ");
    scanf("%f", &t);

    v = u + (a * t);
    s = (u * t) + (0.5f * a * t * t);

    printf("Final Velocity (v = u + at): %.2f\n", v);
    printf("Displacement (s = ut + 0.5at^2): %.2f\n", s);

    return 0;
}
