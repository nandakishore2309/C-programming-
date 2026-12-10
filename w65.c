#include <stdio.h>

int main()
{
    int x, y, z, r;

    printf("Enter number of columns and rows: ");
    scanf("%d %d", &z, &r);

    int m1[r][z], m2[r][z], m3[r][z];

    printf("Enter the elements of matrix 1:\n");
    for (x = 0; x < r; x++)
    {
        for (y = 0; y < z; y++)
        {
            printf("Elements[%d][%d] = ", x, y);
            scanf("%d", &m1[x][y]);
        }
    }

    printf("Enter the elements of matrix 2:\n");
    for (x = 0; x < r; x++)
    {
        for (y = 0; y < z; y++)
        {
            printf("Elements[%d][%d] = ", x, y);
            scanf("%d", &m2[x][y]);
        }
    }

    // Adding matrices
    for (x = 0; x < r; x++)
    {
        for (y = 0; y < z; y++)
        {
            m3[x][y] = m1[x][y] + m2[x][y];
        }
    }

    printf("Sum of matrices:\n");
    for (x = 0; x < r; x++)
    {
        for (y = 0; y < z; y++)
        {
            printf("Elements[%d][%d] =%d ",x,y, m3[x][y]);
        }
        printf("\n");
    }

    return 0;
}




