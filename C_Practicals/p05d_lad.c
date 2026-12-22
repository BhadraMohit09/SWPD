#include <stdio.h>
#include <conio.h>

int main(void)
{
    int m;
    printf("Enter marks (0-100): ");
    scanf("%d", &m);

    if (m < 0 || m > 100)
        printf("Invalid marks");
    else if (m >= 70)
        printf("Distinction");
    else if (m >= 60)
        printf("First Class");
    else if (m >= 50)
        printf("Second Class");
    else if (m >= 35)
        printf("Pass");
    else
        printf("Fail");

    getch();
    return 0;
}
