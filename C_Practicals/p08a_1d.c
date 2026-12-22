#include <stdio.h>
#include <conio.h>

int main(void)
{
    int a[50], n, i, sum = 0, max;

    printf("Enter number of elements (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50)
    {
        printf("Invalid size");
        getch();
        return 1;
    }

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = a[0];
    for (i = 0; i < n; i++)
    {
        sum += a[i];
        if (a[i] > max)
            max = a[i];
    }
    printf("Sum = %d\nAverage = %.2f\nLargest = %d", sum, (float)sum / n, max);

    getch();
    return 0;
}
