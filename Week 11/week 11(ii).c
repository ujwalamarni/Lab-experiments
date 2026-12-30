#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int *p = (int *)malloc(1 * sizeof(int));
    if (p == NULL)
    {
        return 1;
    }

    *p = 10;
    int *q;
    q = p;
    free(p);

    /* q is now a dangling pointer; dereferencing it is undefined behavior */
    printf("%d\n", *q);

    return 0;
}
