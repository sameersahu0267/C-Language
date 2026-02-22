# include <stdio.h>
// Indirect Recursion

void func1(int);
void func2(int);

void main(){
    func1(5);
}

void func1(int n){
    if(n==0)
        return;
    printf("%d Function 1\n",n);
    func2(n-1);
}

void func2(int a){
    if(a==0)
        return;
    printf("%d Function 2\n",a);
    func1(a-1);
}