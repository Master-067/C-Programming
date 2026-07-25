#include<stdio.h>
#include<conio.h>

void main(){
    int a = 5,b =1;
    printf("%d\n",a++); //post increment 
    printf("%d\n",++a); //pre increment
    printf("%d\n",--a);  // pre decrement
    printf("%d\n",a--);  // post decrement
    printf("%d\n",++a - a++);
    printf("%d\n",a);
  
}