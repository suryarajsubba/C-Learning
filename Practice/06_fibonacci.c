// fibonacci series: 0, 1, 1, 2, 3, 5, 8, 13, ...

#include <stdio.h>

int fibonacci(int n)        // returns the fibonacci number at position n
{
    if (n == 0)
    {
        return 0;
    }
    else if (n == 1)
    {
        return 1;
    }
    else
    {
        return (fibonacci(n-1) + fibonacci(n-2));
    }
}

int main()
{
    int n;      // no. of elements of fibonaaci series to be printed

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    for (int i=0; i<n; i++)
    {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    return 0;
}