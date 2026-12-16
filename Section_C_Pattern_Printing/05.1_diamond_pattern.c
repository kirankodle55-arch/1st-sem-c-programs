#include <stdio.h>

int main() {
    int rows, i, space, star;

    printf("Enter number of rows (half-diamond): ");
    scanf("%d", &rows);

  
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        for (star = 1; star <= (2 * i - 1); star++) {
            printf("*");
        }
        printf("\n");
    }

   
    for (i = rows - 1; i >= 1; i--) {
        for (space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        for (star = 1; star <= (2 * i - 1); star++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
