/*    
        simple if      - single condition
        if else        - 2 condition
        nested if      - condition inside a condition
        else if ladder - multiple condition
*/

#include<stdio.h>
#include<conio.h>

void main(){
    int a,b,c;
    printf("enter number 1 :");
    scanf("%d",&a);
    printf("enter number 2:");
    scanf("%d",&b);
    printf("enter number 3 :");
    scanf("%d",&c);
    if (a>=b){
        if (a>=c){
            printf("%d is the greatest number ",a);
        }
        else{
            printf("%d is the greatest number",c);
        
        }
    }
    else{
        if (b>=c){
            printf("%d is th e greatest number",b);
        }
        else{
            printf("%d is the greatest number",c);
        }
    }
}


