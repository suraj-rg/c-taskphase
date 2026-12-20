#include <stdio.h>

int main(void) {
    int n;

    while (1) {
        printf("Enter number of rows: ");
        if (scanf("%d", &n) == 1 && n > 0) {
            break;
        }
        printf("Invalid input! Please enter a positive integer.\n");
        while (getchar() != '\n');
    }

    for (int i = 1; i <= n; i++) {
        for (int space = 1; space <= n - i; space++) {
            printf(" ");
        }
        for (int star = 1; star <= i; star++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
