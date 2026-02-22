# include <stdio.h>

// WAP to print Reverse of a Number
int b,t=0;
int rvrs(int);

void main() {
    int a,r;
    printf("Enter a Number :- ");
    scanf("%d",&a);
    r = rvrs(a);
    printf("Reverse of %d is %d",a,r);
}

int rvrs(int n){
    if(n>0){
        b = n%10;
        t = t*10 + b;
        rvrs(n/10);
    }
    else
        return t;

}