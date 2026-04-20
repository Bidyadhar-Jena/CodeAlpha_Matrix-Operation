#include <stdio.h>

int main()
{
    int a[2][2], b[2][2], sum[2][2], mul[2][2], trans[2][2];
    int i, j, k;

    printf("Enter Matrix A (2x2):\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            scanf("%d",&a[i][j]);

    printf("Enter Matrix B (2x2):\n");
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            scanf("%d",&b[i][j]);

    /* Addition */
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            sum[i][j] = a[i][j] + b[i][j];

    /* Multiplication */
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
        {
            mul[i][j] = 0;
            for(k=0;k<2;k++)
                mul[i][j] += a[i][k] * b[k][j];
        }

    /* Transpose of A */
    for(i=0;i<2;i++)
        for(j=0;j<2;j++)
            trans[j][i] = a[i][j];

    printf("\nMatrix Addition:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }

    printf("\nMatrix Multiplication:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
            printf("%d ", mul[i][j]);
        printf("\n");
    }

    printf("\nTranspose of Matrix A:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
            printf("%d ", trans[i][j]);
        printf("\n");
    }

    return 0;
}