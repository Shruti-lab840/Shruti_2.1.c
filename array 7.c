#include <stdio.h>

int main()
{
    int mat[4][4], i, j;


    printf("Enter 4x4 matrix elements:\n");
    for(i = 0; i < 4; i++)
        for(j = 0; j < 4; j++)
            scanf("%d", &mat[i][j]);


    printf("Original matrix:\n");
    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }


    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < i; j++)
        {
            int temp = mat[i][j];
            mat[i][j] = mat[j][i];
            mat[j][i] = temp;
        }
    }


    printf("Transpose matrix:\n");
    for(i = 0; i < 4; i++)
     {
        for(j = 0; j < 4; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }

    return 0;
}
