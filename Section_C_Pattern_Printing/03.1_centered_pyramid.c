#include <stdio.h>

int main() {
    int rows, i, space, star;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        // Print leading spaces to center the stars
        for (space = 1; space <= rows - i; space++) {
            printf(" ");
        }

        // Print (2 * i - 1) stars for the current row
        for (star = 1; star <= (2 * i - 1); star++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
