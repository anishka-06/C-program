#include <stdio.h>

int main() {
    int N;
    printf("Enter the values:");
    scanf("%d", &N);

    int Arr[N];

    for (int i = 0; i < N; i++) {
        scanf("%d", &Arr[i]);
    }

    int count = 1;
    int max = Arr[0];

    for (int i = 1; i < N; i++) {
        if (Arr[i] > max) {
            count++;
            max = Arr[i];
        }
    }

    printf("%d", count);

    return 0;
}
