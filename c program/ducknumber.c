// if any of the digit in a number has 0 it is a duck number except starting at first 

#include<stdio.h>
#include<conio.h>

int main(void){
    int n,tmp,zeros = 0,firstdigit;
    printf("entere a number :");
    scanf("%d",&n);
    tmp = n;
    while(tmp!=0){
        if(tmp%10 == 0)
            zeros+=1;
        firstdigit = tmp%10;
        tmp/=10;
    }
    if(zeros >0 && firstdigit != 0 )
        printf("it is a duck number");
    else
         printf("it is a not duck number");
    return 0;
}