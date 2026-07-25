#include<stdio.h>
#include<conio.h>

int main(void){
    int rows = 5;
    for(int i=1;i<=rows;i++){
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