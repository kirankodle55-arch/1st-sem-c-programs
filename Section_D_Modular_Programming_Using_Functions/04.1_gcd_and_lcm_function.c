#include <stdio.h>

// Function prototype
int gcd(int a, int b);

int main() {
    int num1, num2;

    printf("Enter two positive integers: ");
    if (scanf("%d %d", &num1, &num2) != 2 || num1 <= 0 || num2 <= 0) {
        printf("Invalid input! Please enter two positive integers.\n");
        return 1;
    }

    int resultGCD = gcd(num1, num2);
    long long resultLCM = ((long long)num1 * num2) / resultGCD;

    printf("GCD of %d and %d is: %d\n", num1, num2, resultGCD);
    printf("LCM of %d and %d is: %lld\n", num1, num2, resultLCM);

    return 0;
}

// Function to compute GCD using Euclid's algorithm
int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
