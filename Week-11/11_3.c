#include <stdio.h>

int main(void) 
{
    char src[200], dest[200];
    char *p = src;
    char *q = dest;

    printf("Enter a string: ");
    fgets(src, sizeof(src), stdin);

    while (*p != '\0') 
    {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';

    printf("Copied string: %s", dest);
    return 0;
}
