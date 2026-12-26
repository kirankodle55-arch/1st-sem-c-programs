#include <stdio.h>

// Function prototype
float toFahrenheit(float c);

int main() {
    float celsius;

    printf("Enter temperature in Celsius: ");
    if (scanf("%f", &celsius) != 1) {
        printf("Invalid input! Please enter a valid number.\n");
        return 1;
    }

    float fahrenheit = toFahrenheit(celsius);
    printf("%.2f C = %.2f F\n", celsius, fahrenheit);

    return 0;
}

// Function to convert Celsius to Fahrenheit
float toFahrenheit(float c) {
    return (9.0f / 5.0f) * c + 32.0f;
}
