#include <stdio.h>

int main()
{
    int num[5] = {10,20,30,40,50};

    int target;
    printf("Enter the element to be searched: ");
    scanf("%d", &target);

    int found = 0;
    int index;
    for (int i = 0; i<5; i++)
    {
        if (target == num[i])
        {
            found = 1;
            index = i;
        }
    }

    if (found)
    {
        printf("Element %d found at index %d\n", target, index);
    }
    else
    {
        printf("Element not found");
    }

    return 0;
}