#include<stdio.h>
#include<conio.h>

int main(void){
    int n,i,flag;
    printf("enter a number :");
    scanf("%d",&n);
    if(n>1){
        for(i=2 ;i<=n/2; i++){
            if (n%i == 0){
                flag = 1;
                break;
            }
        }
        if (flag == 1)
            printf("%d is not a prime number",n);
        else
            printf("%d it a prime number",n);
    }
    else if (n == 1)
        printf(" neither nor 1 is a prime number");
    else
        printf("INVALID INPUT");
    return 0;
}
