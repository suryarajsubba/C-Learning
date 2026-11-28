#include <stdio.h>

int main()
{
    for (int n=0; n<=100; n++)
    {
        int is_prime = 1;
        
        if (n<=1)
        {
            is_prime = 0;
        }
        else
        {
            for (int i=2; i<n; i++)
            {
                if(n%i == 0)
                {
                    is_prime = 0;
                    break;
                }
            }
        }
        if (is_prime)
        {
            printf("%d ", n);
        }
    }
    printf("\n");

    return 0;
}