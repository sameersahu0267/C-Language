# include <stdio.h>

struct student{
    int roll;
    char name[10];
    float per;
    int yr;
};

void main(){
    int n,i,max=0;

    printf("Enter No. of Students : ");
    scanf("%d",&n);
    struct student r[n];

    for (i=0;i<n;i++){
        printf("Enter Roll No. : ");
        scanf("%d",&r[i].roll);
        printf("Enter Name : ");
        scanf("%s",r[i].name);
        printf("Enter Percentage : ");
        scanf("%f",&r[i].per);
        printf("Enter Year : ");
        scanf("%d",&r[i].yr);
    }

    for(i=0;i<n;i++){
        if(r[i].per < r[i+1].per) {
            max = i+1;
        }
    }

    printf("Topper is : \n");
    printf("\nRoll\t\tName\t\tPercent\t\tYear\n");
    
    printf("\n%d\t\t%s\t\t%0.2f\t\t%d",r[max].roll,r[max].name,r[max].per,r[max].yr);
}