#include <stdio.h>
#include <stdlib.h>
int main()
{
    // rows and columns everything is stored in stack
    int A[3][4] = {{1, 2, 3, 4}, {2, 4, 6, 8}, {1, 3, 5, 7}};

    // partially in stack and heap
    // address of rows are stored in stack and their values are stored in heap
    int *B[3];

    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    B[0] = (int *)malloc(4 * sizeof(int));
    B[1] = (int *)malloc(4 * sizeof(int));
    B[2] = (int *)malloc(4 * sizeof(int));

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            printf("%d ", B[i][j]);
        printf("\n");
    }

    // Double pointer only address of pointer is stored in stack and everything is stored in heap
    int** C = (int**)malloc(3 * sizeof(int*));
    C[0] = (int *)malloc(4 * sizeof(int));
    C[1] = (int *)malloc(4 * sizeof(int));
    C[2] = (int *)malloc(4 * sizeof(int));


    printf("Memory address of c[0]%p\n", C[0]);
    printf("Memory address of c[1]%p\n", C[1]);
    printf("Memory address of c[2]%p\n", C[2]);

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }

    free(C);

    return 0;
}