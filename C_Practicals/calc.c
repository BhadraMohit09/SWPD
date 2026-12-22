#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <conio.h>

void clearInput(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
    if (c == EOF)
        exit(0);
}

double readNum(const char *msg)
{
    double n;
    printf("%s", msg);
    while (scanf("%lf", &n) != 1)
    {
        clearInput();
        printf("Invalid input. %s", msg);
    }
    return n;
}

int main(void)
{
    int choice;
    double a, b;

    do
    {
        printf("\n\n===== CALCULATOR =====\n");
        printf("1. Addition\n2. Subtraction\n3. Multiplication\n");
        printf("4. Division\n5. Modulus\n6. Power\n");
        printf("7. Square Root\n8. Factorial\n9. Exit\n");
        choice = (int)readNum("Enter your choice: ");

        if (choice >= 1 && choice <= 6)
        {
            a = readNum("Enter first number: ");
            b = readNum("Enter second number: ");
        }
        else if (choice == 7 || choice == 8)
        {
            a = readNum("Enter number: ");
        }

        switch (choice)
        {
            case 1: printf("Result = %.4f", a + b); break;
            case 2: printf("Result = %.4f", a - b); break;
            case 3: printf("Result = %.4f", a * b); break;
            case 4:
                if (b == 0)
                    printf("Cannot divide by zero");
                else
                    printf("Result = %.4f", a / b);
                break;
            case 5:
                if (b == 0)
                    printf("Cannot divide by zero");
                else
                    printf("Result = %.4f", fmod(a, b));
                break;
            case 6:
                if ((a == 0 && b < 0) || (a < 0 && b != floor(b)))
                    printf("Result is not defined");
                else
                    printf("Result = %.4f", pow(a, b));
                break;
            case 7:
                if (a < 0)
                    printf("Negative number not allowed");
                else
                    printf("Result = %.4f", sqrt(a));
                break;
            case 8:
                if (a < 0 || a > 170 || a != floor(a))
                    printf("Enter a whole number from 0 to 170");
                else
                {
                    double f = 1;
                    int i;
                    for (i = 2; i <= (int)a; i++)
                        f *= i;
                    printf("Result = %.0f", f);
                }
                break;
            case 9: printf("Exiting..."); break;
            default: printf("Invalid choice");
        }
    } while (choice != 9);

    getch();
    return 0;
}
