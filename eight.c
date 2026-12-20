#include <stdio.h>

int main() {
    int n;

    while (1) {
        printf("Enter the number of elements (at least 2): ");
        if (scanf("%d", &n) == 1 && n >= 2) {
            break;
        }
        printf("Invalid input! Please enter an integer >= 2.\n");
        while (getchar() != '\n');
    }

    int arr[n];
    int *ptr = arr;

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        while (1) {
            if (scanf("%d", ptr + i) == 1) {
                break;
            }
            printf("Invalid input! Please enter an integer for element %d: ", i + 1);
            while (getchar() != '\n');
        }
    }

    for (int i = 0; i < n - 1; i = i + 2) {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + i + 1);
        *(ptr + i + 1) = temp;
    }

    printf("Array after swapping adjacent elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    return 0;
}


