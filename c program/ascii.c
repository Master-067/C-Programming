//read the character and display its ascii value 

#include<stdio.h>
#include<conio.h>

void main(){
    char character;
    printf("enter a character:");
    scanf("%c",&character);
    printf("ascii value of %c is :",character);
    printf("%d",character);
}