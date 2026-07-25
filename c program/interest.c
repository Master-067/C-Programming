//simple interest and compound interest

#include<stdio.h>
#include<conio.h>
#include<math.h>

void main(){
    float p,t,r,si,ci;
    printf("enter principle amount:");  //principle amount (initial amount)
    scanf("%f",&p);
    printf("enter rate of interest :");
    scanf("%f",&r);
    printf("enter time period:");
    scanf("%f",&t);

    //simple interset 

    si = (p*r*t)/100;
    printf("simple interest value :%f",si);

    //compound interest 

    ci = p*(math.pow(1+(r/100)),t);
    printf("compound interest value: %f",ci)
}