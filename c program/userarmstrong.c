// to find armstrong number within user given range
#include<stdio.h>
#include<conio.h>
#include<math.h>
void main(){
    int start,end,sum,len,tmp;
    printf("enter a number to strat :");
    scanf("%d",&start);
    printf("enter a number to end:");
    scanf("%d",&end);
    for(int i=start;i<=end;i++){
        len = (i == 0) ? 1 : (int)log10(i) + 1; // to find the number of digits in the  integer 
        tmp = i;
        while(tmp!=0){
            sum+=pow(tmp%10,len);
            tmp/=10;
        }
        if(sum == i)
            printf("%d\n",i);
        sum=0;
    }
} 