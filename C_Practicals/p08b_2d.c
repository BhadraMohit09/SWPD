#include <stdio.h>
#include <conio.h>

void readMat(int m[10][10], int r, int c)
{
    int i, j;
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &m[i][j]);
}

int main(void)
{
    int a[10][10], b[10][10], r, c, i, j;

    printf("Enter rows and columns (max 10): ");
    scanf("%d %d", &r, &c);
    if (r < 1 || r > 10 || c < 1 || c > 10)
    {
        printf("Invalid size");
        getch();
        return 1;
    }

    printf("Enter first matrix:\n");
    readMat(a, r, c);
    printf("Enter second matrix:\n");
    readMat(b, r, c);

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            printf("%d\t", a[i][j] + b[i][j]);
        printf("\n");
    }

    getch();
    return 0;
}
