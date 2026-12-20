#include <stdio.h>

int main() {
    int totalSeconds, hours, minutes, remainingSeconds;

    while (1) {
        printf("Enter total seconds: ");
        if (scanf("%d", &totalSeconds) == 1 && totalSeconds >= 0) {
            break;
        }
        printf("Invalid input! Please enter a non-negative integer.\n");
        while (getchar() != '\n');
    }

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    remainingSeconds = totalSeconds % 60;

    printf("%d seconds = %d hour(s), %d minute(s), and %d second(s)\n", 
           totalSeconds, hours, minutes, remainingSeconds);

    return 0;
}
