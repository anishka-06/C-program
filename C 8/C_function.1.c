#include <stdio.h>

int add(int a, int b);

int main() {
    int num1 = 10, num2 = 20;
    int sum;

    sum = add(num1, num2);

    printf("Sum = %d\n", sum);

    return 0;
}

int add(int a, int b) {
    return a + b;
}
