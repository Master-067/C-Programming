#include<stdio.h>
    int main(void){
        int n=6;
        for(int i=0;i<n;i++){
            for(int j=1;j<i-n-1;j++){
                printf(" ");

            }
            int val =1;
            for(int j=0;j<=i;j++){
                printf("%d",n);
                val=val*(i-j)/(j+1);
            }
        printf("\n");
    }
    return 0;
    }