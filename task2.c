#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int n, i;
    double *arr;

    printf("Skolko elementov v massive? ");
    scanf("%d", &n);
    arr = (double *) malloc(n * sizeof(double));
    for (i = 0; i < n; i++) 
    {
        printf("Vvedite element %d: ", i + 1);
        scanf("%lf", arr + i);
    }
    printf("Elementy massiva:\n");
    for (i = 0; i < n; i++) 
    {
        printf("%f\n", *(arr + i));
    }
    free(arr);
    return 0;
}

