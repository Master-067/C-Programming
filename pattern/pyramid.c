#include<stdio.h>
#include<conio.h>

int main(void){
    int rows = 4,n=0;
    for(int i =1;i<=rows;i++){
        for(int sp=i;sp<rows;sp++) 
            printf("  ");
        for(int st = 1 ; st <= i*2-1 ; st++)
            printf("%d ",n++);
        printf("\n");
    }
    return 0;
}