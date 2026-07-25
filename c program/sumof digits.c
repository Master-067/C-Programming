#include<stdio.h>
#include<conio.h>

void main(){
    int n,sum,div;
    printf("enter a number to sum the digits:");
    scanf("%d",&n);
    div=n;
    while(div!=0){
        sum+=div%10;
        div/=10;
    }
    printf("sum of digits od %d is %d",n,sum);
}