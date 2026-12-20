#include <stdio.h>

int main(void) {
    int n, choice, target, temp;
    int arr[100];

    while (1) {
        printf("Enter n (1 to 100): ");
        if (scanf("%d", &n) == 1 && n >= 1 && n <= 100) {
            break;
        }
        printf("Invalid input! Please enter an integer between 1 and 100.\n");
        while (getchar() != '\n');
    }

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        while (1) {
            if (scanf("%d", &arr[i]) == 1) {
                break;
            }
            printf("Invalid input! Please enter an integer for element %d: ", i + 1);
            while (getchar() != '\n');
        }
    }

    while (1) {
        printf("1. Bubble Sort\n2. Selection Sort\nChoice: ");
        if (scanf("%d", &choice) == 1 && (choice == 1 || choice == 2)) {
            break;
        }
        printf("Invalid input! Please enter 1 or 2.\n");
        while (getchar() != '\n');
    }

    if (choice == 1) {
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                if (arr[j] > arr[j + 1]) {
                    temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    } else {
        for (int i = 0; i < n - 1; i++) {
            int min = i;
            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[min]) {
                    min = j;
                }
            }
            temp = arr[i];
            arr[i] = arr[min];
            arr[min] = temp;
        }
    }

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    while (1) {
        printf("Enter element to search: ");
        if (scanf("%d", &target) == 1) {
            break;
        }
        printf("Invalid input! Please enter an integer.\n");
        while (getchar() != '\n');
    }

    int low = 0, high = n - 1, mid, found = -1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == target) {
            found = mid;
            break;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (found != -1) {
        printf("Found at index %d\n", found);
    } else {
        printf("Not found\n");
    }

    return 0;
}


