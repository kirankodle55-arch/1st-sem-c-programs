#include <stdio.h> 

int main() {
    int rows, i, space, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        // 1. Print leading spaces to center the pyramid
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }

        // 2. Print ascending numbers from 1 to i
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        // 3. Print descending numbers from i - 1 down to 1
        for (j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }

        printf("\n");
    }

    return 0;
}
