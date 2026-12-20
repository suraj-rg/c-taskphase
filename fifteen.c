#include <stdio.h>

int fibonacci(int n) {
    if (n <= 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n;

    while (1) {
        printf("Enter the term position (n): ");
        if (scanf("%d", &n) == 1 && n >= 0) {
            break;
        }
        printf("Invalid input! Please enter a non-negative integer.\n");
        while (getchar() != '\n');
    }

    printf("The %dth term of the Fibonacci series is: %d\n", n, fibonacci(n));
    return 0;
}

