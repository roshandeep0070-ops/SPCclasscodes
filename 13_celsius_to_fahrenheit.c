#include <stdio.h>

int main() {
    float tempInCelsius;
    printf("Enter the temperature in Celsius: ");
    scanf("%f", &tempInCelsius);

    float tempInFahrenheit = (tempInCelsius * 9.0f / 5.0f) + 32.0f;
    printf("Temperature in Fahrenheit: %.2f\n", tempInFahrenheit);

    return 0;
}
