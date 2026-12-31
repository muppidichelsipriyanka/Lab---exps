#include <stdio.h>

int sumOfSeries(int n)
 {
    if (n <= 0) 
    {
        return 0;
    }
    return n + sumOfSeries(n - 1);
}

int main()
 {
    int n;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    if (n < 0) 
    {
        printf("Please enter a non-negative integer.\n");
        return 0;
    }

    printf("Sum of the series 1 + 2 + ... + %d is: %d\n", n, sumOfSeries(n));

    return 0;
 }
