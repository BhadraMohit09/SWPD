#include <stdio.h>
#include <conio.h>

int main(void)
{
    int i;

    printf("break (stops at 5): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;
        printf("%d ", i);
    }

    printf("\ncontinue (skips 5): ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        printf("%d ", i);
    }

    getch();
    return 0;
}
