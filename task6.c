#include <stdio.h>
#include <stdlib.h>

void reverse(int *begin, int *end) 
{
    int tmp;
    while (begin < end) 
    {
        tmp = *begin;
        *begin = *end;
        *end = tmp;
        begin++;
        end--;
    }
}
int main(void) 
{
    int n, i;
    int *arr;
    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (int *) malloc(n * sizeof(int));
    for (i = 0; i < n; i++) 
    {
        printf("Vvedite element %d: ", i + 1);
        scanf("%d", arr + i);
    }
    printf("Ishodnyy massiv:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");
    reverse(arr, arr + n - 1);

    printf("Perevernutyy massiv:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    free(arr);
    return 0;
}