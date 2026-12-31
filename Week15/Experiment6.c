#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char filename[100];
    int n, ch;
    long fileSize;

    
    printf("Enter the file name: ");
    scanf("%s", filename);

    printf("Enter the number of characters (n) to print from the end: ");
    scanf("%d", &n);

    
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    
    fseek(fp, 0, SEEK_END);
    fileSize = ftell(fp);

    
    if (n > fileSize) {
        printf("\nFile has fewer than %d characters. Printing entire file:\n", n);
        fseek(fp, 0, SEEK_SET); 
    } else {
        
        fseek(fp, -n, SEEK_END);
        printf("\nLast %d characters of the file:\n", n);
    }

    
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    
    fclose(fp);
    return 0;
}
