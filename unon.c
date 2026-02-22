# include <stdio.h>

union abc {
    int a;
    int b;
    float c;
}u;

void main(){
    u.a = 10;
    printf("a is %d\n",u.a);
    u.b = 30;
    printf("b is %d\n",u.b);
    printf("a is %d\n",u.a);
}