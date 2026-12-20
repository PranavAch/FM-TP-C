#include <stdio.h>
#include <ctype.h>
//FIXED
int main() {
    FILE *fp;
    int ch;
    int last_char = EOF;
    int in_word = 0;
    int char_count = 0;
    int word_count = 0;
    int line_count = 0;
    char filename[256];
    printf("Enter file name: ");
    scanf("%255s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open '%s'.\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {

        if (ch != '\n') {//newline will not be included in character count.
        char_count++;
        }
        
        last_char = ch;

        if (ch == '\n') {
            line_count++;
        }

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            word_count++;
        }
    }

    if (last_char != EOF && last_char != '\n') {
        line_count++;
    }

    fclose(fp);

    printf("Lines: %d\n", line_count);
    printf("Words: %d\n", word_count);
    printf("Characters: %d\n", char_count);

    return 0;
}
