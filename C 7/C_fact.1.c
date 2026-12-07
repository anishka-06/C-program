#include <stdio.h>

int multiply(int a, int b) {
    int sum = 0;
    while (b--) {
        sum += a;
    }
    return sum;
}

int main() {
    int n, fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++) {
        fact = multiply(fact, i);
    }

    printf("Factorial = %d", fact);

    return 0;
}
