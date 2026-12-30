#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int *ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    *ptr = 42;
    printf("Before free():\n");
    printf("Address stored in ptr: %p\n", (void *)ptr);
    printf("Value pointed to by ptr: %d\n\n", *ptr);

    
    free(ptr);

    
    printf("After free() (Dangling Pointer state):\n");
    printf("Address still stored in ptr: %p\n", (void *)ptr);
    

    
    ptr = NULL;
    printf("After setting to NULL: %p\n", (void *)ptr);

    return 0;
}
