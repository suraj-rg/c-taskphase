#include <stdio.h>

int main() {
    int n;

    while (1) {
        printf("Enter the number of elements: ");
        if (scanf("%d", &n) == 1 && n > 0) {
            break;
        }
        printf("Invalid input! Please enter a positive integer.\n");
        while (getchar() != '\n');
    }

    int arr[n];
    int unique[n];
    int count = 0;

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        while (1) {
            if (scanf("%d", &arr[i]) == 1) {
                break;
            }
            printf("Invalid input! Please enter an integer for element %d: ", i + 1);
            while (getchar() != '\n');
        }
    }

    for (int i = 0; i < n; i++) {
        int is_duplicate = 0;

        for (int j = 0; j < count; j++) {
            if (arr[i] == unique[j]) {
                is_duplicate = 1;
                break;
            }
        }

        if (is_duplicate == 0) {
            unique[count] = arr[i];
            count++;
        }
    }

    printf("Array without duplicates: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", unique[i]);
    }
    printf("\n");

    return 0;
}
