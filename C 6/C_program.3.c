#include <stdio.h>

int main() {
    int T;
    printf("Enter the time:");
    scanf("%d", &T);

    int E[T], L[T];

    printf("Enter entry person:");
    for (int i = 0; i < T; i++) {
        scanf("%d", &E[i]);
    }
    printf("Enter leaving person:");
    for (int i = 0; i < T; i++) {
        scanf("%d", &L[i]);
    }

    int guests = 0, maxGuests = 0;

    for (int i = 0; i < T; i++) {
        guests = guests + E[i] - L[i];
        if (guests > maxGuests) {
            maxGuests = guests;
        }
    }

    printf("%d", maxGuests);

    return 0;
}
