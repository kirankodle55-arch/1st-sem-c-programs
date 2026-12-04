#include <stdio.h>

int main() {
    int number, original, digit, reverse = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    // Save a copy of the original number before the loop changes it
    original = number;

    while (number > 0) {
        digit = number % 10;               // Extract the last digit
        reverse = (reverse * 10) + digit;  
        number = number / 10;             
    }

    printf("Reversed Number = %d\n", reverse);

    if (original == reverse) {
        printf("%d is a Palindrome.\n", original);
    } else {
        printf("%d is NOT a Palindrome.\n", original);
    }

    return 0;
}
