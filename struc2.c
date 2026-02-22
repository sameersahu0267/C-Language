# include <stdio.h>

struct student {
    int roll;
    char name[20];
    float cgpa;
};

void main(){
    struct student s1 = {101,"Sameer",9.1};
    
    printf("%d Hello %s your cgpa is %0.2f",s1.roll,s1.name,s1.cgpa);
    
}