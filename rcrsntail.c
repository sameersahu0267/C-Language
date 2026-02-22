# include <stdio.h>
// Tail Recursion

void tail(int);

void main(){
    tail(5);
}

void tail(int n){
    if(n==0)
        return;
    printf("%d Tail Recursion\n",n);
    tail(n-1);
}