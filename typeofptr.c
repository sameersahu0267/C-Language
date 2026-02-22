# include <stdio.h>
# include <stdlib.h>
void main(){

    // void Pointer 
    // int a = 10;
    // float b = 25.9;
    // void *p;
    // p = &a;
    // printf("a is : %d\n",*(int *)p);        // Typecasting Pointer to Integer
    // p = &b;
    // printf("b is : %f",*(float *)p);        // Typecasting Pointer to Float

    // null Pointer
    // int *p = NULL;
    // printf("%d",p);

    // dangling Pointer
    // int a = 10;
    // int *p;
    // p = &a;
    // free(p);
    // printf("%d",*p);

    // wild Pointer
    int *p;
    printf("%d",*p);
}