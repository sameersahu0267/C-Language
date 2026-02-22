# include <stdio.h>

// WAP to print Fibonacci Series upto n term
int fibo(int);

void main(){
    int a,r,i;
    printf("Enter a Number : ");
    scanf("%d",&a);
    for(i=0;i<a;i++){
        r = fibo(i);
        printf("%d  ",r);
    }
}

int fibo(int n){
    if(n==0)
        return 0;
    else if(n==1)
        return 1;
    else
        return(fibo(n-1)+fibo(n-2));
}