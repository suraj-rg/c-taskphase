#include <stdio.h>

int main() {
    int units;
    float bill = 0.0;

    while (1) {
        printf("Enter total electricity units consumed: ");
        if (scanf("%d", &units) == 1 && units >= 0) {
            break;
        }
        printf("Invalid input! Please enter a non-negative integer.\n");
        while (getchar() != '\n');
    }

    if (units <= 100) {
        bill = units * 5;
    } else if (units <= 300) {
        bill = (100 * 5) + ((units - 100) * 8);
    } else {
        bill = (100 * 5) + (200 * 8) + ((units - 300) * 10);
    }

    printf("Total Electricity Bill = Rs. %.2f\n", bill);

    return 0;
}
