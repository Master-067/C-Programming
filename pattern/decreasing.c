#include<stdio.h>
#include<conio.h>
int main(void){
    int n = 15;
    for(int i=1;i<=5;i++){
        for(int j=5;j>=i;j--){
            printf("%d  ",n);
            n--;
        }
        printf("\n");
    }
    return 0;
}