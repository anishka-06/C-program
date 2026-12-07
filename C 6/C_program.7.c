#include <stdio.h>

int main() {
    int weight;
    int time;

    printf("Enter the weight:");
    scanf("%d", &weight);

    if (weight < 0 || weight > 7000) {
        printf("INVALID INPUT");

    }
    else if (weight == 0) {
        time = 0;
        printf("Time Estimated: %d minutes", time);
    }
    else if (weight <= 2000) {
        time = 25;
        printf("Time Estimated: %d minutes", time);
    }
    else if (weight <= 4000) {
        time = 35;
        printf("Time Estimated: %d minutes", time);
    }
    else if (weight <= 7000) {
        time = 45;
        printf("Time Estimated: %d minutes", time);
    }

    return 0;
}
