#include <stdio.h>

int main() {
    int N = 10;
    int K = 5;
    int candies = N;
    int order;

    printf("Enter order of candies:");
    scanf("%d", &order);

    if (order > candies) {
        printf("INVALID INPUT");
    }
    else {
        candies = candies - order;

        printf("NUMBER OF CANDIES SOLD : %d\n", order);
        printf("NUMBER OF CANDIES LEFT : %d\n", candies);



    }

    return 0;
}
