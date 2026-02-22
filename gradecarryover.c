# include <stdio.h>
void main(){
    int m1,m2,m3,m4,m5,sum,cp=0;
    float per;
    printf("Enter Marks in Physics :- ");
    scanf("%d",&m1);
    printf("Enter Marks in Chemistry :- ");
    scanf("%d",&m2);
    printf("Enter Marks in Biology :- ");
    scanf("%d",&m3);
    printf("Enter Marks in Maths :- ");
    scanf("%d",&m4);
    printf("Enter Marks in Computer :- ");
    scanf("%d",&m5);
    sum = m1+m2+m3+m4+m5;
    per = sum/5.0;

    printf("Your Percentage : %0.2f\n",per);
    if(m1<40)
        cp++;
    if(m2<40)
        cp++;
    if(m3<40)
        cp++;
    if(m4<40)
        cp++;
    if(m5<40)
        cp++;
    
    if(per>=90)
        printf("Grade A");
    else if(per>=70)
        printf("Grade B");
    else if(per>=60)
        printf("Grade C");
    else if(per>=40)
        printf("Grade D");
    else
        printf("Fail");

    printf("\nCarry Over Paper : %d",cp);
}