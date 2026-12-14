#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    double ***pointer = NULL;
    pointer = (double ***) malloc(sizeof(double **));
    *pointer = (double **) malloc(sizeof(double *));
    **pointer = (double *) malloc(sizeof(double));
    ***pointer = 2;
    printf("%f\n", ***pointer);

    free(**pointer);
    free(*pointer);
    free(pointer);

    return 0;
}