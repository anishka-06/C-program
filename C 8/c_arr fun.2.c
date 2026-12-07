#include <stdio.h>

void display(int arr[5])
{
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int a[5] = {10, 20, 30, 40, 50};

    display(a);

    return 0;
}
