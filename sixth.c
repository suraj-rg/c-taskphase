#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char str[200];
    int vowels = 0, consonants = 0, digits = 0, special = 0;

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

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower((unsigned char)str[i]);
        if (isalpha((unsigned char)ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (isdigit((unsigned char)ch)) {
            digits++;
        } else if (!isspace((unsigned char)ch)) {
            special++;
        }
    }

    printf("\nVowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    int len = strlen(str);
    srand((unsigned int)time(NULL));

    for (int i = len - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("Scrambled string: %s\n", str);

    return 0;
}

