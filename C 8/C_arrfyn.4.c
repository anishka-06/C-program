#include <stdio.h>

void display(int *ptr)
{
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(ptr + i));
    }
}

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    display(arr);

    return 0;
}
