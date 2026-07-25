#include<stdio.h>
#include<conio.h>

'''
// to swap two numbers using third 

void main(){
    int a,b,temp;
    printf("enter the first number:");
    scanf("%d",&a);
    printf("enter the second number:");
    scanf("%d",&b);
    temp=a;
    a=b;
    b=temp;
    printf("after swapping the first number is:%d",a);
    printf("\nafter swapping the second number is:%d",b);
} 
'''


// to swap two numbers without using third variable
void main(){
    int a,b;
    printf("enter the first number:");
    scanf("%d",&a);
    printf("enter the second number:");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("after swapping the first number is:%d",a);
    printf("\nafter swapping the second number is:%d",b);
}