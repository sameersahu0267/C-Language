# include <stdio.h>
void main() {
    int n,a=0,b=1,c,i;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    printf("Fibonacci Series \n");
    printf("%d\n%d\n",a,b);
    for(i=1;i<=n-2;i++) {
        c = a + b;
        printf("%d\n",c);
        a = b;
        b = c;
    }
}