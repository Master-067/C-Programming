// harshad number 
/*when the number is dividible by sum of it's digit
                   EXAMPLE ===>   18   
                   1+8 = 9 
                   18 % 9 == 0 ,so it is a HARSHAD NUMBER */

#include <stdio.h>
#include <conio.h>

int main(){
    int n,sum,tmp;
    printf("enter a number :");
    scanf("%d",&n);
    tmp=n;
    while(tmp!=0){
        sum+=(tmp%10);
        tmp/=10;
    }
    if(n%sum == 0)
        printf("%d is a HARSHAD Number ",n);
    else
        printf("%d is a not HARSHAD Number ",n);
}
