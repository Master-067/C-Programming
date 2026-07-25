//happy number 
#include<stdio.h>
#include<conio.h>

int main(void){
    int n,tmp,squ,sum;
    printf("enter a happy number : ");
    scanf("%d",&n);
    tmp = n;
    while(1){
        while(tmp!=0){
            squ=(tmp%10)*(tmp%10);
            sum+=squ;
            tmp/=10;
        }
        if(sum == 1){
            printf("%d is a happy number ",n);
            break;
        }
        if(sum == 4){  /*in a happy number loop if 4,16,20,..... not happy numbers come we conclude that
             it is not a happy number without making the loop into a infinity loop */
            printf("%d is not a Happy Number",n);
            break;
        }
        tmp = sum;
        sum = 0;
    }
    return 0;
}