#include <stdio.h>

int main() {
    int n;

    while (1) {
        printf("Enter N: ");
        if (scanf("%d", &n) == 1 && n > 0) {
            break;
        }
        printf("Invalid input! Please enter a positive integer.\n");
        while (getchar() != '\n');
    }

    int m[n][n];
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            while (1) {
                if (scanf("%d", &m[i][j]) == 1) {
                    break;
                }
                printf("Invalid input! Please enter an integer for element [%d][%d]: ", i, j);
                while (getchar() != '\n');
            }
        }
    }

    printf("\nOriginal:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%d\t", m[i][j]);
        printf("\n");
    }

    printf("\nRotated 90 degrees clockwise:\n");
    for (int j = 0; j < n; j++) {
        for (int i = n - 1; i >= 0; i--)
            printf("%d\t", m[i][j]);
        printf("\n");
    }

    return 0;
}




