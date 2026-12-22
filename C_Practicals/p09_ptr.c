#include <stdio.h>
#include <conio.h>

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main(void)
{
    int a, b, i, arr[5] = {10, 20, 30, 40, 50};
    int *p;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    p = &a;
    printf("Value of a = %d, address = %p\n", *p, (void *)p);

    swap(&a, &b);
    printf("After swap: a = %d, b = %d\n", a, b);

    printf("Array using pointer: ");
    p = arr;
    for (i = 0; i < 5; i++)
        printf("%d ", *(p + i));

    getch();
    return 0;
}
