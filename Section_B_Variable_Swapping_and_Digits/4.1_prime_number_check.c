#include <stdio.h>
#include <math.h>

int main() {
    int number, divisor, is_prime = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

                                                                                                // 1 is not a prime number
    if (number <= 1) {
        is_prime = 0;
    }

                                                                                                  // Check divisors up to sqrt(number)
    for (divisor = 2; divisor <= sqrt(number); divisor++) {
        if (number % divisor == 0) {
            is_prime = 0;
            break; // Stop at the first divisor found
        }
    }

    if (is_prime == 1) {
        printf("%d is a Prime Number.\n", number);
    } else {
        printf("%d is NOT a Prime Number.\n", number);
    }

    return 0;
}
