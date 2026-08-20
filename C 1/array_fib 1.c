#include<stdio.h>
int main(){
int n,i;
printf("Enter the number of terms:\n");
scanf("%d",&n);
int fib[n];
if(n>=n)
    fib[0] = 0;
if (n>=2)
    fib[1] = 1;
for(i=2;i<n;i++){
    fib[i] = fib[i-1] + fib[i-2];
}
printf("fibanacci series:\n");
for(i=0;i<n;i++){
    printf("%d\n",fib[i]);
}
return 0;
}
