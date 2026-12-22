#include <stdio.h>
#include <conio.h>

int main(void)
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b)
    {
        if (a >= c)
            max = a;
        else
            max = c;
    }
    else
    {
        if (b >= c)
            max = b;
        else
            max = c;
    }
    printf("Largest = %d", max);

    getch();
    return 0;
}
