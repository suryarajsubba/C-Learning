/* if n = 6
    divisors of 6 are 1,2,3 (except the number itself)
    their sum = 1+2+3 = 6
    since sum = n
    therfore, 6 is a perfect number */

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    int sum = 0;

    for (int i=1; i<n; i++)
    {
        if (n%i == 0)
        {
            sum += i;
        }
    }

    if (sum == n)
    {
        printf("%d is a perfect number\n", n);
    }
    else
    {
        printf("%d is not a perfect number\n", n);
    }

    return 0;
}