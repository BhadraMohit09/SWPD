#include <stdio.h>
#include <conio.h>

int main(void)
{
    int i, n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\nTable using for loop:\n");
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);

    printf("\n1 to 10 using while loop:\n");
    i = 1;
    while (i <= 10)
        printf("%d ", i++);

    printf("\n\n10 to 1 using do-while loop:\n");
    i = 10;
    do
    {
        printf("%d ", i--);
    } while (i >= 1);

    getch();
    return 0;
}
