#include <stdio.h>
#include <limits.h>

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

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        int current = *(ptr + i);

        if (current > largest) {
            secondLargest = largest;
            largest = current;
        } else if (current > secondLargest && current < largest) {
            secondLargest = current;
        }
    }

    if (secondLargest == INT_MIN || secondLargest == largest) {
        printf("second largest element does not exist\n");
    } else {
        printf("Second-largest element = %d\n", secondLargest);
    }

    return 0;
}
