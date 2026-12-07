#include <stdio.h>

void decimalToBinary(int n)
{
    int binary[32], i = 0;

    while(n > 0)
    {
        binary[i] = n % 2;
        n = n / 2;
        i++;
    }

    printf("Binary number = ");

    for(i = i - 1; i >= 0; i--)
    {
        printf("%d", binary[i]);
    }
}

int main()
{
    int decimal;

    printf("Enter a decimal number: ");
    scanf("%d", &decimal);

    decimalToBinary(decimal);

    return 0;
}
