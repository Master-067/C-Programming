#include<stdio.h>
#include<conio.h>

int main(void){
    int rows = 10;
    for(int i=1;i<=5;i++){
        for(int sp=i;sp<rows;sp++)
            printf("  ");
        for(int st=1;st<=i;st++){
            if (st==1 || st==i || i==rows)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}