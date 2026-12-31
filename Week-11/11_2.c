#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p = (int *)malloc(1 * sizeof(int));
    *p = 10;

    int *q = p;
    free(p); 

    int *r = (int *)malloc(1 * sizeof(int)); 
    *r = 99;

    printf("%d", *q); 

    free(r);
    p = NULL;
    q = NULL;
    r = NULL;

    return 0;
}
