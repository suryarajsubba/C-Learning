#include <stdio.h>

int main()
{
    int original;

    printf("Enter a number: ");
    scanf("%d", &original);

    printf("Original: %d\n", original);
    
    int n = original;
    
    // count the number of digits
    int digit_count = 0;
    while (n!=0)
    {
        digit_count++;
        n = n/10;
    }

    n = original;

    // reverse the number
    int reversed = 0;
    for (int i=0; i<digit_count; i++)
    {
        int last_digit = n % 10;
        reversed = reversed*10 + last_digit;
        n = n/10;
    }

    printf("Reversed: %d\n", reversed);

    return 0;
}