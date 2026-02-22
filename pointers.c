# include <stdio.h>
void main() {
    int a = 10;
    int *b = &a;
    int **c = &b;
    printf("%d\n",a);
    printf("%u\n",b);
    printf("%u\n",c);
    printf("%u\n",&a);
    printf("%u\n",&b);
    printf("%u\n",&c);
    printf("%d\n",*(&a));
    printf("%u\n",*(&b));
    printf("%u\n",*(&c));
    // printf("%d\n",*a);
    printf("%d\n",*b);
    printf("%u\n",*c);
    // printf("%d\n",**a);
    // printf("%d\n",**b);
    printf("%d\n",**c);
}