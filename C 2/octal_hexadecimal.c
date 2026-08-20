#include<stdio.h>
int main(){
int octal,decimal=0,base=1;
int hex[100],i=0;
scanf("%d",&octal);
while(octal>0){
    int digit=octal%10;
    decimal=decimal+digit*base;
    base=base*8;
    octal=octal/10;
}
while(decimal>0){
    hex[i++]=decimal%16;
    decimal=decimal/16;
}
for(int j=i-1;j>=0;j--){
    if(hex[j]<10){
        printf("%d",hex[j]);
    }
    else{
        printf("%c",hex[j]+55);
    }
}
    return 0;
}
