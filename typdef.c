# include <stdio.h>

void main(){

    int a = 10;

    // Used to create an alias(alternate name) for an existing data type
    typedef int b;          // data type int renamed as b

    b c = 30;
    printf("a is %d\n",a);
    printf("c is %d\n",c);
    
}