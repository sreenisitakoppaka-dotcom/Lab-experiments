#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char text[200];
    char ch;

    
    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    
    printf("Enter text to write into the file: ");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);

    printf("Data written to file successfully.\n\n");
    fclose(fp); 

    
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    
    printf("Reading data from the file:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp); 
    return 0;
}
