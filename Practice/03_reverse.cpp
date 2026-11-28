#include <stdio.h>

void swap(char name[], int i, int j)
{
    char temp;
    temp = name[i];
    name[i] = name [j];
    name[j] = temp;
}

void reverse(char name[], int size)
{
    int last_index = size - 1;
    for (int i=0; i<size/2; i++)
    {
        swap(name, i, last_index - i);
    }
}

int main()
{
    char name[] = "surya";
    int size = (sizeof(name) / sizeof(name[0])) - 1;    // 6-1 = 5

    printf("Original: ");
    printf("%s\n", name);

    reverse(name, size);

    printf("Reversed: ");
    printf("%s\n", name);

    return 0;
}