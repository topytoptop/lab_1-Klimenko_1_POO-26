#include <stdio.h>
#include <stdlib.h>

int main(void) 
{
    int rows = 3;
    int cols = 4;
    int i, j;

    double **a;
    a = (double **) malloc(rows * sizeof(double *));
    for (i = 0; i < rows; i++) 
    {
        a[i] = (double *) malloc(cols * sizeof(double));
    }
    printf("Sposob 1 (klassicheskiy):\n");
    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            a[i][j] = i * cols + j;
            printf("%5.1f ", a[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < rows; i++) free(a[i]);
    free(a);
    double *b;
    b = (double *) malloc(rows * cols * sizeof(double));
    printf("Sposob 2 (nepreryvnyy):\n");

    for (i = 0; i < rows; i++) 
    {
        for (j = 0; j < cols; j++) 
        {
            b[i * cols + j] = i * cols + j;
            printf("%5.1f ", b[i * cols + j]);
        }
        printf("\n");
    }
    free(b);
    
    return 0;
}