#include<stdio.h>
int main(){
int n,i=1;
printf("Enter the number:");
scanf("%d",&n);
calculate:
    printf("%d*%d=%d\n",n,i,n*i);
    i++;
    if(i<=10)
    goto calculate;
    return 0;
}
