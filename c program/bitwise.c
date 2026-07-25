#include<stdio.h>
#include<conio.h>

void main(){
    int x = 6;   // binary: 0110
    int y = 3;   // binary: 0011

    printf("%d\n", x & y);  // 2 (binary 0010)
    printf("%d\n", x | y);  // 7 (binary 0111)
    printf("%d\n", x ^ y);  // 5 (binary 0101)
    printf("%d\n", ~x);     // -7 (bitwise NOT of 6)   formula: -(n+1)
    printf("%d\n", x << 1); // 12 (shift left: 1100)     


    printf("%d\n", x >> 1); // 3  (shift right: 0011)

}