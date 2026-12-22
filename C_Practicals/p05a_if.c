#include <stdio.h>
#include <conio.h>

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n > 0)
        printf("Number is positive");

    getch();
    return 0;
}
