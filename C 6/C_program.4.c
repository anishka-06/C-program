#include <stdio.h>

int main() {
    int N;
    printf("Enter the number of balloons:");
    scanf("%d", &N);

    char B[N];

    printf("Enter the colors:");
    for (int i = 0; i < N; i++) {
        scanf(" %c", &B[i]);
    }

    for (int i = 0; i < N; i++) {
        int count = 0;
        for (int j = 0; j < N; j++) {
            if (B[i] == B[j]) {
                count++;
            }
        }
        if (count % 2 != 0) {
            printf("%c", B[i]);
            return 0;
        }
    }

    printf("All are even");

    return 0;
}
