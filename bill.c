# include <stdio.h>
void main() {
    int u,b;
    printf("Enter Unit of Electricity :- ");
    scanf("%d",&u);

    if(u>0 && u<=50) {
        printf("Your Electricity Bill is 0");
    }
    else if(u>50 && u<=100) {
        u = u-50;
        b = u*1;
        printf("Your Electricity Bill is %d",b);
    }
    else if(u>100 && u<=200) {
        u = u-100;
        b = 50 + u*2;
        printf("Your Electricity Bill is %d",b);
    }
    else if(u>200 && u<=300) {
        u = u-200;
        b = 50 + 200 + u*3;
        printf("Your Electricity Bill is %d",b);
    }
    else if(u>300 && u<=400) {
        u = u-300;
        b = 50 + 200 + 300 + u*4;
        printf("Your Electricity Bill is %d",b);
    }
    else if(u>400) {
        u = u-400;
        b = 50 + 200 + 300 + 400 + u*5;
        printf("Your Electricity Bill is %d",b);
    }
    
}