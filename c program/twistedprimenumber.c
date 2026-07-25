#include<stdio.h>
#include<conio.h>

int primenumber(int n){
    int flag = 0,i,tmp=n;
    for(i=2;i <= tmp/2;i++){
        if (tmp%i==0){
            flag = 1;
            break;
        }
    }
    return flag;
}
int main(void){
    int n,a,rev=0,temp;
    printf("enter a number :");
    scanf("%d",&n);
    temp=n;
    while(temp!=0){
        rev += rev*10 + temp%10;
        temp/=10;
    }
    if ((primenumber(n) && primenumber(rev))== 1)
        printf("it is not atwisted prime numberr");
    else
        printf("it is a twisted prime number");
    return 0;
}