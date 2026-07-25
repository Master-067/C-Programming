//153
//digit wise cube 1cube + 5 cube +3 cube = 153
//Armstrong number 
#include<stdio.h>
#include<conio.h>
#include<math.h>

void main(){
    int n ,sum = 0,div;
    printf("enter a number :");
    scanf("%d",&n);
    div=n;
    int len = (n == 0) ? 1 : (int)log10(n) + 1; // to find the number of digits in the  integer 
    while(div!=0){
        int a = div%10;
        sum+=pow(a,len);
        div/=10;
    }
    if (n==sum)
        printf("it is a Armstrong number");
    else
        printf("it is not a Armstrong number");
} 