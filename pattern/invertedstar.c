#include<stdio.h>
#include<conio.h>

int main(void){
    int rows = 9;
    for(int i=1;i<=rows;i++){
        for (int j=1;j<i;j++)
            printf("  ");
        for(int k=i;k<=rows*2-i;k++)
            printf("* ");
        printf("\n");
    }
    return 0;
}