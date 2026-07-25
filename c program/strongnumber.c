#include<stdio.h>
#include<conio.h>


void main(){
    int n,sum,tmp,a,fact=1;
    printf("enter a number to strong number:");
    scanf("%d",&n);
    tmp=n;
    while(tmp!=0){
        a = tmp%10;
        tmp/=10;
        for(int i=1;i<=a;i++)
            fact*=i;
        sum += fact;
        fact=1;
    }
    if(n==sum)
        printf("%d is a strong number ",n);
    else
        printf("%d is not a strong number",n);
}