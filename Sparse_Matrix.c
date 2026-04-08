#include <stdio.h>
int main()
{
    int rows, cols, i, j, count = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);
    int a[rows][cols];
    printf("Enter matrix:\n");
    for(i = 0; i < rows; i++)
        for(j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);
    for(i = 0; i < rows; i++)
        for(j = 0; j < cols; j++)
            if(a[i][j] != 0)
                count++;
    int sparse[count][3], k = 0;
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            if(a[i][j] != 0)
            {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = a[i][j];
                k++;
            }
        }
    }
    printf("Sparse matrix representation:\n");
    for(i = 0; i < count; i++)
        printf("%d %d %d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    return 0;
}