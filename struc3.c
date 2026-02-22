# include <stdio.h>

struct student{
    int roll;
    char name[10];
    float per;
}r[5];

void main(){

    int i;
    for (i=0;i<5;i++){
        printf("Enter Roll No. : ");
        scanf("%d",&r[i].roll);
        printf("Enter Name : ");
        scanf("%s",r[i].name);
        printf("Enter Percentage : ");
        scanf("%f",&r[i].per);
    }

    printf("\nRoll\t\tName\t\tPercent\n");
    for(i=0;i<5;i++){
        printf("\n%d\t\t%s\t\t%0.2f",r[i].roll,r[i].name,r[i].per);
    }
}