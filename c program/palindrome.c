#include<stdio.h>
#include<conio.h>

int main(void){
    int n,tmp,rev;
    printf("enter a number to reverrse :");
    scanf("%d",&n);
    tmp = n;
    while (tmp!=0){
        rev = (rev*10) + (tmp%10);
        tmp/=10;
    }
    if (n == rev)
        printf("the number %d is a PALINDROME",rev);
    else
        printf("the number %d is a NOT PALINDROME",rev);
    return 0;
}