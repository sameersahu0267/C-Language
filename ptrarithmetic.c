# include <stdio.h>

void main(){

    // Pointer Increment
    // int a[] = {1,2,3};
    // int i;
    // int *p;
    // p = &a[0];
    // for(i=0;i<3;i++){
    //     printf("%d  ",*p);
    //     p++;
    // }

    // Pointer Decrement
    int a[] = {10,20,30};
    int i;
    int *p;
    p = &a[2];
    for(i=0;i<3;i++){
        printf("%d  ",*p);
        p--;
    }
}