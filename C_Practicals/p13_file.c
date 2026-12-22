#include <stdio.h>
#include <conio.h>

int main(void)
{
    FILE *fp;
    char text[100];
    int ch;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("Cannot open file");
        getch();
        return 1;
    }
    fputs(text, fp);
    fclose(fp);

    fp = fopen("data.txt", "a");
    if (fp == NULL)
    {
        printf("Cannot open file");
        getch();
        return 1;
    }
    fprintf(fp, "This line was appended.\n");
    fclose(fp);

    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("Cannot open file");
        getch();
        return 1;
    }
    printf("\nFile contents:\n");
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);

    getch();
    return 0;
}
