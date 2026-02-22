#include <stdio.h>
void main() {
    int m1,m2,m3,m4,m5;
    printf("Enter Your Marks in 5 Subjects : ");
    scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);

    int sum = m1+m2+m3+m4+m5;
    printf("Grand Total :- %d \n",sum);
    float per = sum/5.0;
    printf("Your Percentage is %0.2f \n",per);

    if(per >= 90) 
        printf("Grade S");
    else if(per >= 80)
        printf("Grade A");
    else if(per >= 70)
        printf("Grade B");
    else if(per >= 60)
        printf("Grade C");
    else if(per >= 50)
        printf("Grade D");
    else 
        printf("Fail");
}