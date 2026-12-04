#include <stdio.h>
int main()
{
    int r, c, i, j;
    int A[10][10], T[10][10];
    printf("Enter rows and columns of the matrix: ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Matrix dimensions must be between 1 and 10.\n");
        return 1;
    }
    printf("Enter the elements:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            T[j][i] = A[i][j];
    printf("\nOriginal matrix:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%4d", A[i][j]);
        printf("\n");
    }
    printf("\nTranspose of the matrix:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++)
            printf("%4d", T[i][j]);
        printf("\n");
    }
    return 0;
}
