#include<stdio.h>
#include<conio.h>

int main(void){
    int n = 1;
    for(int i = 0;i<5;i++){
        for(int j=0;j<5;j++){
            printf("%d ",n);
            n++;
        }
        printf("\n");
    }
    return 0;
}