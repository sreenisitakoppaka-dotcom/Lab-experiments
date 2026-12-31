#include <stdio.h>
#include <stdlib.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n, i;
    float passMarks;
    struct Student *ptr;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    printf("Enter the minimum passing marks: ");
    scanf("%f", &passMarks);

    
    ptr = (struct Student *)calloc(n, sizeof(struct Student));

    
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &(ptr + i)->rollNo);
        printf("Name: ");
        scanf("%s", (ptr + i)->name);
        printf("Marks: ");
        scanf("%f", &(ptr + i)->marks);
    }

    
    printf("\n--- List of Failed Students (Marks < %.2f) ---\n", passMarks);
    int failedCount = 0;
    for (i = 0; i < n; i++) {
        if ((ptr + i)->marks < passMarks) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", 
                   (ptr + i)->rollNo, (ptr + i)->name, (ptr + i)->marks);
            failedCount++;
        }
    }

    if (failedCount == 0) {
        printf("No students failed.\n");
    }

    
    free(ptr);
    ptr = NULL;

    return 0;
}
