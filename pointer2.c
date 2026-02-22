# include <stdio.h>
void main() {
    int a;
    a = 10;
    int *b;
    b = &a;
    int **c;
    c = &b;
    printf("%d\n",a);
    printf("%u\n",b);
    printf("%u\n",c);
    printf("%u\n",&a);
    printf("%u\n",&b);
    printf("%u\n",&c);
    printf("%d\n",*(&a));
    printf("%u\n",*(&b));
    printf("%u\n",*(&c));
    // printf("%d\n",*a);              // Error
    printf("%d\n",*b);
    printf("%u\n",*c);
    // printf("%d\n",**a);             // Error
    // printf("%d\n",**b);             // Error
    printf("%u\n",**c);
}
