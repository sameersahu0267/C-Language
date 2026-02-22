# include <stdio.h>

// Passing Structure to Function
struct abc{
    int a;
    int b;
}r;

void dispstruc(struct abc x);

void main(){
    r.a = 10;
    r.b = 30;
    dispstruc(r);
}

void dispstruc(struct abc x){
    printf("a is %d\n",x.a);
    printf("b is %d\n",x.b);
}