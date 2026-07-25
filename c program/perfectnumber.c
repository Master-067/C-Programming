#include<stdio.h>
#include<conio.h>

void main(){
    int n,i=1,sum,a;
    printf("enter the number to find its divisibles:");
    scanf("%d",&n);
    printf("the divisibles of %d are \n",n);  
    a=n/2;  // no number can have a divisible above it's half 
    while (i<a){                                
        if (n%i==0)
            sum+=i;
        i++;
    }
    if (sum==n)
    printf("this is a perfect number");
}

// when a divisibles of a number is equal to that number 
/*  example 
    number 28 is given 
divisibles of 28 is 
1,2,4,7,14

and the sum of divisibles 
1+2+4+7+14 ======> 28  


so it is a perfect numbers*/