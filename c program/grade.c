// display the student grade 

#include<stdio.h>
#include<conio.h>

int main(){
    int mark;
    printf("enter the marks score :");
    scanf("%d",&mark);
    if (mark>90) {
        printf("         you scored O Grade");
    }
    else if (mark>80){
        printf("         you scored A+ Grade");
    }
    else if (mark>70){
        printf("         you scored A Grade");
    }
    else if (mark>60){
        printf("         you scored B+ Grade");
    }
    else if (mark>55){
        printf("         you scored B Grade");
    }
    else if (mark>49){
        printf("         you scored c Grade");
    }
    else {
        printf("         RE APPEAR IN THE NEXT SEMESTER ");
    }
    return 0;
}