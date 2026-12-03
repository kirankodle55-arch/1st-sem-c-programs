#include <stdio.h>

int main() {
    int number, original, digit, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    original = number;

    // Handle negative numbers cleanly if entered
    if (number < 0) {
        number = -number;
    }

    while (number > 0) {
        digit = number % 10;   // Extract the last digit
        sum = sum + digit;     // Add it to the running total
        number = number / 10;  // Remove the last digit
    }

    printf("Sum of digits of %d = %d\n", original, sum);

    return 0;
}
