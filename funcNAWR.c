# include <stdio.h>
// NO ARGUMENT WITH RETURN
int fact(void);

void main() {
    int f;
    f = fact();
    printf("Factorial is %d",f);
}

int fact(void) {
    int n,i,a=1;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
        a = a*i;
    return (a);
}