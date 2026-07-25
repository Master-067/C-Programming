//spy number
//sum of digits == product of digits
#include<stdio.h.>
#include<conio.h>

int main(void){
    int n,tmp,sum,prdt=1;
    printf("enter a number to check it is a spy number or not : ");
    scanf("%d",&n);
    tmp=n;
    while(tmp!=0){
        sum+=tmp%10;
        prdt*=tmp%10;
        tmp/=10;
    }
    if(sum == prdt)
        printf("%d is a SPY Number",n);
    else
        printf("%d is not  a SPY Number",n);
    return 0;
}