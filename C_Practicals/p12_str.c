#include <stdio.h>
#include <string.h>
#include <conio.h>

int main(void)
{
    char s1[100], s2[50], copy[100];

    printf("Enter first string: ");
    fgets(s1, 50, stdin);
    s1[strcspn(s1, "\n")] = '\0';
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    printf("strlen: %d and %d\n", (int)strlen(s1), (int)strlen(s2));
    printf("strcmp: %s\n", strcmp(s1, s2) == 0 ? "Equal" : "Not equal");
    strcpy(copy, s1);
    printf("strcpy: %s\n", copy);
    strcat(s1, s2);
    printf("strcat: %s\n", s1);
    printf("strstr: second string %s in combined string\n",
           strstr(s1, s2) ? "found" : "not found");
    printf("strchr: 'a' %s", strchr(s1, 'a') ? "found" : "not found");

    getch();
    return 0;
}
