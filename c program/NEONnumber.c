//square of sum of digit of a number is same 
//only 0 1 and 9 are neon number 

#include<stdio.h>
#include<conio.h>

void main(){
    int n,sum,tmp;
    printf("enter a number to sum the digits:");
    scanf("%d",&n);
    tmp=n*n;
    while(tmp!=0){
        sum+=tmp%10;
        tmp/=10;
    }
    if(sum == n)
        printf("it is a neon number ");
    else 
        printf("it is not a neon number");
}