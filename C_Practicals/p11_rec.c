#include <stdio.h>
#include <conio.h>

long fact(int n)
{
    if (n <= 1)
        return 1;
    return n * fact(n - 1);
}

int fib(int n)
{
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2);
}

int main(void)
{
    int n, i;

    printf("Enter a number (0-12): ");
    scanf("%d", &n);
    if (n < 0 || n > 12)
    {
        printf("Out of range");
        getch();
        return 1;
    }

    printf("Factorial = %ld\n", fact(n));
    printf("Fibonacci series: ");
    for (i = 0; i < n; i++)
        printf("%d ", fib(i));

    getch();
    return 0;
}
