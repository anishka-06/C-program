#include<stdio.h>
int main(){
int n,i=1;
printf("Enter the numbers:");
scanf("%d",&n);
start:
    if(i<=n){
    printf("%d\n",i);
    i=i+2;
    goto start;
    }
    return 0;

}
