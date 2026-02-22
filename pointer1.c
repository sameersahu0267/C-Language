# include <stdio.h>
void main() {
    int a = 10;
    printf("%d",a);
    int *b = &a;
    printf("%d",*b);
    int **c = &b;
    printf("%d",**c);

}