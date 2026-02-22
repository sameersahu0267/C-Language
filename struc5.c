# include <stdio.h>

struct student{
    int roll;
    char name[10];
    float per;
}r[5];

void main(){

    int i,j;
    for (i=0;i<5;i++){
        printf("Enter Roll No. : ");
        scanf("%d",&r[i].roll);
        printf("Enter Name : ");
        scanf("%s",r[i].name);
        printf("Enter Percentage : ");
        scanf("%f",&r[i].per);
    }

    for(i=0;i<5;i++){
        for(j=0;j<5-i-1;j++){
            if(r[j].per < r[j+1].per) {
                struct student temp;
                temp = r[j];
                r[j] = r[j+1];
                r[j+1] = temp;
            }
        }
    }

    printf("\nRoll\t\tName\t\tPercent\n");
    for(i=0;i<5;i++){
        printf("\n%d\t\t%s\t\t%0.2f",r[i].roll,r[i].name,r[i].per);
    }
}