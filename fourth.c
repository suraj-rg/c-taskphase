#include <stdio.h>
#include <string.h>

int main() {
    const char correctPassword[] = "admin123";
    char enteredPassword[50];
    int attempts = 3;

    while (attempts > 0) {
        printf("Enter password: ");
        scanf("%s", enteredPassword);

        if (strcmp(enteredPassword, correctPassword) == 0) {
            printf("Login successful\n");
            return 0;
        } else {
            attempts--;
            if (attempts > 0) {
                printf("Incorrect password. You have %d attempt(s) left.\n\n", attempts);
            }
        }
    }

    printf("Account locked!\n");
    
}