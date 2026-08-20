#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    switch ((a >= b && a >= c) + 2 * (b >= a && b >= c)) {
        case 1:
            printf("%d is the greatest.\n", a);
            break;

        case 2:
            printf("%d is the greatest.\n", b);
            break;

        case 0:
            printf("%d is the greatest.\n", c);
            break;

        default:
            printf("There is a tie for the greatest value.\n");
    }

    return 0;
}
