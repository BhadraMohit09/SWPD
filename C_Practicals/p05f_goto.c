#include <stdio.h>
#include <conio.h>

int main(void)
{
    int i = 1, n;
    printf("Enter n: ");
    scanf("%d", &n);

start:
    if (i <= n)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    getch();
    return 0;
}
