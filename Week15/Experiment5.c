#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];
    char ch;
    int characters = 0, words = 0, lines = 0;
    int in_word = 0;

    printf("Enter the file name: ");
    scanf("%s", filename);

    
    fp = fopen(filename, "r");

    
    if (fp == NULL) {
        printf("Could not open file %s\n", filename);
        return 1;
    }

    
    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        
        if (ch == '\n') {
            lines++;
        }

        
        if (isspace(ch)) {
            in_word = 0;
        } else if (in_word == 0) {
            in_word = 1;
            words++;
        }
    }

    
    if (characters > 0 && ch != '\n') {
        lines++;
    }

    
    fclose(fp);

    
    printf("\nTotal characters: %d\n", characters);
    printf("Total words     : %d\n", words);
    printf("Total lines     : %d\n", lines);

    return 0;
}
