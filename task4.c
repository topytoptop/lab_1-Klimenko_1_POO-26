#include <stdio.h>

void swap(int *a, int *b) 
{
    int tmp;
    tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(void) 
{
    int x, y;
    printf("Vvedite dva chisla: ");
    scanf("%d %d", &x, &y);
    printf("Do obmena: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("Posle obmena: x = %d, y = %d\n", x, y);

    return 0;
}