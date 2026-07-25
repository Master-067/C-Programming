#include<stdio.h>
#include<conio.h>

int main(void){
    char n = 'A';
    for(int i = 0;i<5;i++){
        for(int j=0;j<i;j++){
            printf("%c ",n);
            n++;
        }
        printf("\n");
    }
    for(int i = 0;i<=5;i++){
        for(int j=0;j<=i;j++){
            printf("%c ",'A'+j);
        }
        printf("\n");
    }
    return 0;
}