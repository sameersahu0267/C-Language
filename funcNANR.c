# include <stdio.h>
//  NO ARGUMENT NO RETURN
void fact(void);

void main() {
    fact();
}

void fact(void){
    int n,i,f=1;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
        f = f*i;
    printf("Factorial of %d is %d",n,f);
}