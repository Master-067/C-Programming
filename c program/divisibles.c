#include<stdio.h>
#include<conio.h>

void main(){
    int n,i=1,a;
    printf("enter the number to find its divisibles:");
    scanf("%d",&n);
    printf("the divisibles of %d are \n",n);
    a=n/2;  // no number can have a divisible above it's half 
    while (i<=a){
        if (n%i==0){
            printf("%d\n",i);
        }
        i++;
    }
}