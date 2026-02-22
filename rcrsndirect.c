# include <stdio.h>
// Direct Recursion

void direct(int);

void main(){
    direct(5);
}

void direct(int n){
    if(n==0)
        return;
    printf("Direct Recursion\n");
    direct(n-1);
}