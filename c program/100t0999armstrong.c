#include<stdio.h>
#include<conio.h>
#include<math.h>
void main(){
    int n = 1000,sum,div;
    while (n<10000){
        div = n;
        while(div!=0){
            sum+=pow(div%10,4);
            div/=10;
        }
        if (n==sum)
            printf("%d\n",n);
        n++;
        sum=0;
    
}