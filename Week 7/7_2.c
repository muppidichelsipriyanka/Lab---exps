#include <stdio.h>

unsigned long long findFactorial(int n);

int main()
 {
    int num;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) 
    {
        printf("Factorial is not defined for negative numbers.\n");
    } else
     {
        printf("Factorial of %d = %llu\n", num, findFactorial(num));
    }

    return 0;
}

unsigned long long findFactorial(int n) 
{
    unsigned long long fact = 1;
    for (int i = 1; i <= n; i++)
     {
        fact *= i;
    }
    return fact;
}
