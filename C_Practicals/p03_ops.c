#include <stdio.h>
#include <conio.h>
#define PI 3.14159

int main(void)
{
    const int DAYS = 7;
    int a, b;
    float r;
    char grade = 'A';
    double big = 123456.789;

    printf("Enter two integers (second not 0): ");
    scanf("%d %d", &a, &b);
    printf("Enter radius: ");
    scanf("%f", &r);

    printf("\nConstants: DAYS = %d, PI = %.5f\n", DAYS, PI);
    printf("char = %c, double = %.3f\n", grade, big);
    printf("Size of int=%d float=%d char=%d double=%d\n",
           (int)sizeof(int), (int)sizeof(float),
           (int)sizeof(char), (int)sizeof(double));

    printf("\nArithmetic: + %d  - %d  * %d\n", a + b, a - b, a * b);
    if (b != 0)
        printf("/ %d  %% %d\n", a / b, a % b);
    else
        printf("Division by zero not possible\n");

    printf("Relational: a>b %d  a<b %d  a==b %d\n", a > b, a < b, a == b);
    printf("Logical: AND %d  OR %d  NOT %d\n", a && b, a || b, !a);
    printf("Bitwise: & %d  | %d  ^ %d  << %d  >> %d\n",
           a & b, a | b, a ^ b, a << 1, a >> 1);
    printf("Conditional: larger = %d\n", a > b ? a : b);
    a += 5;
    printf("Assignment: a += 5 gives %d\n", a);
    a++;
    printf("Increment: %d\n", a);
    printf("Area of circle = %.2f\n", PI * r * r);

    getch();
    return 0;
}
