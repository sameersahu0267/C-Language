# include <stdio.h>
# include <string.h>

struct student {
    int roll;
    char name[20];
    float cgpa;
}s1;

void main(){
    
    s1.roll = 101;
    strcpy(s1.name,"sameer");
    s1.cgpa = 9.2;

    printf("Roll No. is %d\n",s1.roll);
    printf("Name is %s\n",s1.name);
    printf("CGPA is %f\n",s1.cgpa);
}