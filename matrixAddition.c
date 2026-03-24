#include<stdio.h>
int main()
{
    int i, j, row, column;
    printf("Enter the number of row :");
    scanf("%d",&row);
    printf("Enter the number of column : ");
    scanf("%d",&column);
    int matrix_A[row][column], matrix_B[row][column], answer[row][column];

    printf("Enter the element of matrix A :");
    for(i=0; i<row; i++)
    {
        for(j=0; j<column; j++)
        {
            scanf("%d",&matrix_A[i][j]);
        }
    }

    printf("Enter the element of matrix B :");
    for(i=0; i<row; i++)
    {
        for(j=0; j<column; j++)
        {
            scanf("%d",&matrix_B[i][j]);
        }
    }

    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            answer[i][j]=matrix_A[i][j] + matrix_B[i][j];
        }
    }
    printf("Answer is :");
    for(i=0;i<row;i++)
    {
        for(j=0;j<column;j++)
        {
            printf("%d ",answer[i][j]);

        }
        printf("\n");
    }
    return 0;


}