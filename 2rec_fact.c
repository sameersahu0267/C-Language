# include <stdio.h>

// WAP to accept a Number and Print Factorial
int fact(int);

void main() {
    int a,f;
    printf("Enter a Number :- ");
    scanf("%d",&a);
    f = fact(a);
    printf("Factorial of %d is %d",a,f);
}

int fact(int n){
    if(n>1)
        return(n * fact(n-1));
    else    
        return 1;
}