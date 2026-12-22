#include <stdio.h>
#include <conio.h>

/* no argument, no return */
void line(void)
{
    printf("----------------\n");
}

/* argument, no return */
void square(int n)
{
    printf("Square = %d\n", n * n);
}

/* no argument, return */
int readNum(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    return n;
}

/* argument and return */
int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int x, y;

    x = readNum();
    y = readNum();
    line();
    square(x);
    printf("Sum = %d\n", add(x, y));
    line();

    getch();
    return 0;
}
