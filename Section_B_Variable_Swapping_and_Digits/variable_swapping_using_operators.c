#include <stdio.h>

int main() {
    int p;
   int k;

    printf("Enter two integers (a and b): ");
    scanf("%d %d", &p, &k);

    printf("Before swapping: p = %d, k = %d\n", p, k);

    // Swapping using addition and subtraction
    p = p + k;
    k = p - k;
    p = p - k;

    printf("After swapping: p = %d, k = %d\n", p, k);

    return 0;
}
