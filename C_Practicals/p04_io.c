#include <stdio.h>
#include <string.h>
#include <conio.h>

int main(void)
{
    int roll, c;
    float marks;
    char name[50], ch;

    /* Formatted I/O */
    printf("Enter roll number and marks: ");
    scanf("%d %f", &roll, &marks);
    printf("|%5d|%-8.2f|\n", roll, marks);

    while ((c = getchar()) != '\n' && c != EOF)
        ;

    /* Unformatted I/O */
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    puts(name);

    printf("Enter a character and press Enter: ");
    ch = getchar();
    putchar(ch);

    printf("\nPress a key (shown): ");
    ch = getche();
    printf("\nPress a key (hidden): ");
    ch = getch();
    printf("\nYou pressed: ");
    putch(ch);

    getch();
    return 0;
}
