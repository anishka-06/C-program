#include <stdio.h>

void leftRotate(int arr[], int n, int k)
{
    int temp, i;

    k = k % n;

    while (k--)
    {
        temp = arr[0];

        for (i = 0; i < n - 1; i++)
            arr[i] = arr[i + 1];

        arr[n - 1] = temp;
    }
}

void rightRotate(int arr[], int n, int k)
{
    int temp, i;

    k = k % n;

    while (k--)
    {
        temp = arr[n - 1];

        for (i = n - 1; i > 0; i--)
            arr[i] = arr[i - 1];

        arr[0] = temp;
    }
}

void display(int arr[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

int main()
{
    int arr1[] = {1, 2, 3, 4, 5};
    int arr2[] = {1, 2, 3, 4, 5};

    int n = 5;
    int k = 2;

    printf("Original array: ");
    display(arr1, n);

    leftRotate(arr1, n, k);
    printf("Left rotation by %d: ", k);
    display(arr1, n);

    rightRotate(arr2, n, k);
    printf("Right rotation by %d: ", k);
    display(arr2, n);

    return 0;
}
