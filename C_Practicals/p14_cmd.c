#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int main(int argc, char *argv[])
{
    int i;
    double sum = 0;

    if (argc < 2)
    {
        printf("Usage: %s num1 num2 ...", argv[0]);
        getch();
        return 1;
    }

    printf("Program: %s\nArguments: %d\n", argv[0], argc - 1);
    for (i = 1; i < argc; i++)
    {
        printf("argv[%d] = %s\n", i, argv[i]);
        sum += atof(argv[i]);
    }
    printf("Sum = %.2f", sum);

    getch();
    return 0;
}
