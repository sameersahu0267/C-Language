# include <stdio.h>
// Non-Tail Recursion

void ntail(int);

void main(){
    ntail(5);
}

void ntail(int n){
    if(n==0)
        return;
    ntail(n-1);
    printf("%d Non Tail Recursion\n",n);
}