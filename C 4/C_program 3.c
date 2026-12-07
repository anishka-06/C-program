#include<stdio.h>
int main(){
int n,i=1,fact=1;
printf("Enter the number:");
scanf("%d",&n);
calculate:
    fact=fact*i;
    i++;
    if(i<=n)
        goto calculate;
    printf("factorial = %d",fact);
    return 0;
}
