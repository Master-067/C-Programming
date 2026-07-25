#include<stdio.h>
#include<conio.h>

void main(){
    int a ;
    a = 10;
    printf("a+= : %d\n",a+=a);
    printf("a-=a : %d\n",a-=a);
    printf("a*=a : %d\n",a*=a);
    printf("a/=a : %d\n",a/=a);    
}
