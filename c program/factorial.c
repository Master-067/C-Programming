#include<stdio.h>
#include<conio.h>

void main(){
    int n,fact=1;
    printf("enter a number to do factorial:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        fact*=i;
    printf("factorial of %d = %d",n,fact);
}