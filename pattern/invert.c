#include<stdio.h>
#include<conio.h>

int main(void){
    int rows = 5;
    for(int i=1;i<=rows;i++){
        for(int sp=0;sp<i;sp++)
            printf("  ");
        for(int st=i;st<=rows;st++)
            printf("* ");
        printf("\n");
    }
    return 0;
}