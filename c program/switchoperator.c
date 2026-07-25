#include<stdio.h>
#include<conio.h>

void main(){
    int a,b;
    char ch;
    printf("enter number 1:");
    scanf("%d",&a);
    printf("enter nummber 2:");
    scanf("%d",&b);
    printf("enter +-*/ operation :");
    scanf(" %c",&ch);

    switch (ch){
        case '+':
            printf("%d + %d = %d",a,ch,b,a+b);
            break; 
        case '-':
            printf("%d %c %d = %d",a,ch,b,a-b);
            break; 
        case '*':
            printf("%d * %d = %d",a,ch,b,a*b);
            break; 
        case '/':
            printf("%d %c %d = %d",a,ch,b,a/b);
            break; 
        default:
            printf("invalid");
    }
}