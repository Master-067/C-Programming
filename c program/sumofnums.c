//sum of n numbers
#include<stdio.h>
#include<conio.h>

void main(){
    int n,sum;
    printf("enter a nummber to add :");
    scanf("%d",&n);
    for(int i=1;i<=n;i+=2)
        sum+=i;   //sum = sum+i 
    printf("sum of %d numbers : %d",n,sum);
}