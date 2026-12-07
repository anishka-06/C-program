#include <stdio.h>

int main()
{
    int n, k;

    printf("Enter the array size:");
    scanf("%d", &n);

    int arr[n];

    printf("array elements:");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter no. of rotations:");
    scanf("%d", &k);

    k = k % n;

    for(int i = n - k; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    for(int i = 0; i < n - k; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
