#include<stdio.h>
int main(){
    int n,i=2;
    printf("Enter the number:\n");
    scanf("%d",&n);
    print:
    printf("%d\n",i);
    i=i+2;
    if (i <= n) {
    goto print;
    }
    return 0;
}
