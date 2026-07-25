#include<stdio.h>
#include<conio.h>

void main(){
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    printf("multiplication table of %d\n",n);
    for(int i=1;i<=10;i++){
        printf("%d * %d = %d\n",i,n,i*n);
    }
}