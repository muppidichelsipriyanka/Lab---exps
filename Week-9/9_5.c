#include <stdio.h>
#include <string.h>

int main()
 {
    char bin[100], ones[100], twos[100];
    int i, len, carry = 1;

    printf("Enter a binary number: ");
    scanf("%99s", bin);

    len = strlen(bin);
    for (i = 0; i < len; i++) 
    {
        if (bin[i] == '0') {
            ones[i] = '1';
        } else if (bin[i] == '1') {
            ones[i] = '0';
        } else {
            printf("Invalid binary digit.\n");
            return 1;
        }
    }
    ones[len] = '\0';

    for (i = len - 1; i >= 0; i--)
     {
        if (ones[i] == '1' && carry == 1) {
            twos[i] = '0';
        } else if (ones[i] == '0' && carry == 1) {
            twos[i] = '1';
            carry = 0;
        } else {
            twos[i] = ones[i];
        }
    }
    twos[len] = '\0';

    printf("1's complement: %s\n", ones);
    printf("2's complement: %s\n", twos);

    return 0;
 }
