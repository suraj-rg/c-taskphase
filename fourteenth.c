#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    const char *filename = "example.txt"; 
    FILE *fp;
    int ch;
    long characters = 0;
    long words = 0;
    long lines = 0;
    int in_word = 0;
    int last_was_newline = 0;

    fp = fopen(filename, "r");
    if (fp == NULL) {
        perror("Error opening file");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == '\n') {
            lines++;
            last_was_newline = 1;
        } else {
            last_was_newline = 0;
        }

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    /* Count a non-empty final line that does not end with '\n' */
    if (characters > 0 && !last_was_newline) {
        lines++;
    }

    if (ferror(fp)) {
        perror("Error reading file");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    printf("Characters : %ld\n", characters);
    printf("Words      : %ld\n", words);
    printf("Lines      : %ld\n", lines);

    return 0;
}
