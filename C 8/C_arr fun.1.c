#include <stdio.h>

void display(int arr[], int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int a[5] = {10, 20, 30, 40, 50};

    display(a, 5);

    return 0;
}
