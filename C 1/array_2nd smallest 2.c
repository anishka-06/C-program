#include<stdio.h>
#include<limits.h>
int main() {
    int arr[] = {12, 5, 8, 20, 3, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    int smallest = INT_MAX;
    int secondSmallest = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if (arr[i] < secondSmallest && arr[i] != smallest) {
            secondSmallest = arr[i];
        }
    }

    if (secondSmallest == INT_MAX)
        printf("There is no second smallest element.\n");
    else
        printf("Second smallest element = %d\n", secondSmallest);

    return 0;
}
