//An automorphic number is a number whose square ends with the same digits as the number itself.

/* 5 →=25 → ends with 5
 76 → =5776  → ends with 76
376 →=141376 → ends with 376  */

#include<stdio.h>
#include<conio.h>
#include<math.h>


int main(){
    int n,tmp,end;//25
    printf("enter a number to check it is automorphic number :");
    scanf("%d",&n);
    tmp=n*n;//625
    int len = (n == 0) ? 1 : (int)log10(n) + 1; //2
    for(int i=0;i<len;i++){
        end+=tmp%10*pow(10,i); //5   2*10    5+20
        tmp/=10;

    if(end==n)
        printf("%d is a automorphic number",n);
    else
        printf("%d is not a automorphic number",n);
}


//OR

