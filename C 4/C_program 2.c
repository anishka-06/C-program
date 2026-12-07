#include<stdio.h>
int main(){
int n,i=1,sum=0;
printf("Enter the number:");
scanf("%d",&n);
calculate:
    sum=sum+i;
    i++;
    if(i<=n)
        goto calculate;
    printf("sum=%d",sum);
    return 0;
}
