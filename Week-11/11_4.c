#include <stdio.h>

int main(void) 
{
    char str[200];
    char *p = str;
    int lower = 0, upper = 0, digits = 0, others = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    while (*p != '\0' && *p != '\n')
     {
        if (*p >= 'a' && *p <= 'z')
         {
            lower++;
        } else if (*p >= 'A' && *p <= 'Z') 
        {
            upper++;
        } else if (*p >= '0' && *p <= '9') 
        {
            digits++;
        } else 
        {
            others++;
        }
        p++;
    }

    printf("Lowercase: %d\nUppercase: %d\nDigits: %d\nOther characters: %d\n",
           lower, upper, digits, others);
    return 0;
}
