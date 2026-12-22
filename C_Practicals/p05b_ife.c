#include <stdio.h>
#include <conio.h>

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 2 == 0)
        printf("%d is Even", n);
    else
        printf("%d is Odd", n);

    getch();
    return 0;
}
