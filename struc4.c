# include <stdio.h>

// Structure Pointer
struct abc{
    int a;
    int b;
}r;

void main(){
    struct abc *ptr;
    ptr = &r;

    r.a = 10;
    r.b = 30;

    printf("%d   %d",ptr->a,ptr->b);
    
}