#include <stdio.h>
int isArmstrong(int n)
{
    int temp, digit, sum = 0;

    temp = n;

    while(temp > 0)
    {
        digit = temp % 10;
        sum = sum + (digit * digit * digit);
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}
int isPerfect(int n)
{
    int i, sum = 0;

    for(i = 1; i < n; i++)
    {
        if(n % i == 0)
            sum = sum + i;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}
int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(isArmstrong(num))
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    if(isPerfect(num))
        printf("%d is a Perfect number\n", num);
    else
        printf("%d is not a Perfect number\n", num);

    return 0;
}
