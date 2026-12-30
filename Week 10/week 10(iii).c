#include <stdio.h>

void transpose(int matrix[10][10], int r, int c)
{
    int i, j;

    printf("Transpose of matrix:\n");

    for(i=0; i<c; i++)
    {
        for(j=0; j<r; j++)
        {
            printf("%d ", matrix[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int matrix[10][10], r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix elements:\n");

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    transpose(matrix, r, c);

    return 0;
}