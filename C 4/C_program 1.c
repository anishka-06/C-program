#include<stdio.h>
int main(){
int n,i=1;
printf("Enter the number:");
scanf("%d",&n);
start:
    if(i<=n){
        printf("%d\n",i);
        i=i+1;
        goto start;
    }
    return 0;
       }
