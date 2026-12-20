#include <stdio.h>

int main() {
    int matrix[4][4];
    int totalSum = 0;
    int firstDiagSum = 0;
    int secondaryDiagSum = 0;

    printf("Enter the elements of the 4x4 matrix (16 integers):\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            while (1) {
                if (scanf("%d", &matrix[i][j]) == 1) {
                    break;
                }
                printf("Invalid input! Please enter an integer for element [%d][%d]: ", i, j);
                while (getchar() != '\n');
            }
        }
    }

    printf("\nThe 4x4 Matrix is:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", matrix[i][j]);

            totalSum = totalSum + matrix[i][j];

            if (i == j) {
                firstDiagSum += matrix[i][j];
            }

            if (i + j == 3) {
                secondaryDiagSum += matrix[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSum of all elements: %d\n", totalSum);
    printf("Sum of primary diagonal (top-left to bottom-right): %d\n", firstDiagSum);
    printf("Sum of secondary diagonal (top-right to bottom-left): %d\n", secondaryDiagSum);
    printf("Combined sum of both diagonals: %d\n", firstDiagSum + secondaryDiagSum);

    return 0;
}

