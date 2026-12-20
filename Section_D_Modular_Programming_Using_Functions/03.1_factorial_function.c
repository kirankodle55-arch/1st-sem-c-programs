#include <stdio.h>

// Function prototype
long long calculateFactorial(int n);

int main() {
    int n;

    printf("Enter a non-negative integer (0 to 20): ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }
    if (n > 20) {
        printf("Input exceeds 20; result overflows long long.\n");
        return 1;
    }

    printf("Factorial of %d is: %lld\n", n, calculateFactorial(n));

    return 0;
}

// Computes factorial of n iteratively (0! = 1)
long long calculateFactorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
