#include<stdio.h>
#include<conio.h>

void main(){
    int a , b ;
    a = 10 , b = 20 ;
    printf("a==b = %d\n",a==b);
    printf("a != b = %d\n",a!=b);
    printf("a > b = %d\n",a>b);
    printf("a < b = %d\n",a<b);
    printf("a <= b = %d\n",a<=b);
    printf("a >= b %d\n",a>=b);

    // (condition) ? "true" : "false"
    printf("a == b : %s\n", (a == b) ? "true" : "false");
    printf("a != b : %s\n", (a != b) ? "true" : "false");
    printf("a > b  : %s\n", (a > b)  ? "true" : "false");
    printf("a < b  : %s\n", (a < b)  ? "true" : "false");
    printf("a <= b : %s\n", (a <= b) ? "true" : "false");
    printf("a >= b : %s\n", (a >= b) ? "true" : "false");

    return 0;
}



