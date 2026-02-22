# include <stdio.h>
// WITH ARGUMENT WITH RETURN
int fact(int);

void main() {
    int n,f;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    f=fact(n);
    printf("Factorial of %d is %d",n,f);
}

int fact(int a){
    int i,x=1;
    for(i=1;i<=a;i++)
        x = x*i;
    return (x);
}