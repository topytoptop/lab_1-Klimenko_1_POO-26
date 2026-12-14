#include <stdio.h>
#include <stdlib.h>

int* find_max(int *arr, int n) 
{
    int *max_ptr = arr;
    int *p;
    
    for (p = arr + 1; p < arr + n; p++) 
    {
        if (*p > *max_ptr) 
        {
            max_ptr = p;
        }
    }
    return max_ptr;
}
int main(void) 
{
    int n, i;
    int *arr;
    int *max_ptr;

    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (int *) malloc(n * sizeof(int));
    for (i = 0; i < n; i++) 
    {
        printf("Vvedite element %d: ", i + 1);
        scanf("%d", arr + i);
    }
    max_ptr = find_max(arr, n);
    printf("Maksimalnyy element: %d\n", *max_ptr);
    printf("Ego nomer v massive: %d\n", max_ptr - arr + 1);

    free(arr);
    return 0;
}