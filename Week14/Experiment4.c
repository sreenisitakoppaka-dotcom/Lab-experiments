#include <stdio.h>


union Data {
    int i;
    char c;
    float f;
};

int main() {
    union Data d;

    
    printf("Enter an integer value: ");
    scanf("%d", &d.i);
    printf("Value of integer (d.i): %d\n\n", d.i);

    
    printf("Enter a character value: ");
    scanf(" %c", &d.c); 
    printf("Value of character (d.c): %c\n\n", d.c);

    
    printf("Enter a float value: ");
    scanf("%f", &d.f);
    printf("Value of float (d.f): %.2f\n\n", d.f);

    
    printf("--- Observing all members after assigning float ---\n");
    printf("d.i = %d (Corrupted/Garbage value)\n", d.i);
    printf("d.c = %c (Corrupted/Garbage value)\n", d.c);
    printf("d.f = %.2f (Valid value)\n", d.f);

    return 0;
}
