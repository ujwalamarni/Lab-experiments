#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int *ptr = malloc(3 * sizeof(int));
    if (!ptr) return 1;

    printf("enter 3 values=");
    for (i = 0; i < 3; i++) scanf("%d", ptr + i);

    int *temp = realloc(ptr, 5 * sizeof(int));
    if (!temp) {
        free(ptr);
        return 1;
    }
    ptr = temp;

    printf("enter 2 more values=");
    for (; i < 5; i++) scanf("%d", ptr + i);

    printf("All 5 values: ");
    for (i = 0; i < 5; i++) 
    printf("%d ", ptr[i]);
    printf("\n");

    free(ptr);
    return 0;
}
