#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr, limit, i, sum = 0;

    printf("Enter size of the array: ");
    if (scanf("%d", &limit) != 1 || limit <= 0) return 1;

    ptr = malloc((size_t)limit * sizeof(int));
    if (!ptr) return 1;

    for (i = 0; i < limit; i++) {
        printf("Enter element %02d: ", i + 1);
        scanf("%d", ptr + i);
    }

    printf("\nEntered array elements are: ");
    for (i = 0; i < limit; i++) printf("%d\t", *(ptr + i));

    for (i = 0; i < limit; i++) sum += *(ptr + i);

    printf("\nSum of array elements is: %d\n", sum);
    free(ptr);
    return 0;
}
