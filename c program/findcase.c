// write a program to find the character is uppercase or lowercase 

#include<stdio.h>
#include<conio.h>

void main(){
    char ch;
    printf("enter a character:");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("the character is uppercase");
    }
    else if(ch>='a' && ch<='z'){
        printf("the character is lowercase");
    }
    else{
        printf("the character is special character");
    }
}