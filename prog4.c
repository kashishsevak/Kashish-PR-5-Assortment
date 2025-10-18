#include <stdio.h>

int main()
{
    int row, col, i, j, r, c, sumrow = 0, sumcol = 0;

    printf("Enter the array's row size: ");
    scanf("%d", &row);
    printf("Enter the array's column size: ");
    scanf("%d", &col);

    int a[row][col];

    printf("\nEnter array's elements:\n");
    for (i = 0; i < row; i++)
    {
        for (j = 0; j < col; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter row number: ");
    scanf("%d", &r);

    printf("Elements of row %d: ", r);
    for (j = 0; j < col; j++)
    {
        printf("%d, ", a[r][j]);
        sumrow += a[r][j];
    }

    printf("\nThe sum of row %d: %d\n", r, sumrow);

    printf("\nEnter column number: ");
    scanf("%d", &c);

    printf("Elements of column %d: ", c);
    for (i = 0; i < row; i++)
    {
        printf("%d, ", a[i][c]);
        sumcol += a[i][c];
    }
    printf("\nThe sum of column %d: %d\n", c, sumcol);

    return 0;
}
