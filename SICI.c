#include <stdio.h>
#include <math.h>
void main() {
    float p , r , t , si , ci , a;

    printf("Enter Principle Amount : ");
    scanf("%f",&p);

    printf("Enter Rate : ");
    scanf("%f",&r);

    printf("Enter Principle Time : ");
    scanf("%f",&t);

    si = (p * r * t)/100;
    printf("Simple Interest will be : %.2f\n",si);

    a = p * pow((1 + r/100) , t);
    ci = a - p;
    printf("Compound Interest will be : %.2f",ci);
    
}