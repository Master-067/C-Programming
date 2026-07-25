#include<stdio.h>
#include<conio.h>

int main(void){
    int rows = 5;
    for(int i = 1;i<=rows;i++){
        for(int sp=i;sp<=rows;sp++)
            printf("  ");
        for(int j=i;j>=1;j--)
            printf("%d ",j);
        for(int j=2;j<=i;j++)
            printf("%d ",j);
        printf("\n");
    }
    return 0;
}