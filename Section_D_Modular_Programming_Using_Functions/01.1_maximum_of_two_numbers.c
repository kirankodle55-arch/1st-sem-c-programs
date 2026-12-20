#include <stdio.h>

// Function prototype
int findMax(int a, int b);

int main() {
    int num1, num2;

    printf("Enter two integers: ");
    if (scanf("%d %d", &num1, &num2) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    int maxVal = findMax(num1, num2);
    printf("Maximum of %d and %d is: %d\n", num1, num2, maxVal);

    return 0;
}

// Returns the larger of two integers
int findMax(int a, int b) {
    if (a >= b) {
        return a;
    } else {
        return b;
    }
}
