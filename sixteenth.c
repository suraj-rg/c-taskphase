#include <stdio.h>
#include <string.h>

void compress(char *s) {
    if (*s == '\0') return;

    int count = 1;
    while (*s == *(s + 1)) {
        count++;
        s++;
    }

    printf("%c%d", *s, count);
    compress(s + 1);
}

int main() {
    char str[100];

    while (1) {
        printf("Enter a string: ");
        if (fgets(str, sizeof(str), stdin) != NULL) {
            str[strcspn(str, "\n")] = '\0';

            if (strlen(str) > 0) {
                break;
            }
        }
        printf("Invalid input! Please enter a non-empty string.\n");
    }

    compress(str);
    printf("\n");
    return 0;
}
