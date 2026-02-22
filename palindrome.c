# include <stdio.h>
void main() {
    int n, a, b, r=0;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    a = n;
    while(a>0) {
        b = a%10;
        r = r*10+b;
        a = a/10;
    }
    printf("Reverse of Number is : %d\n",r);
    if(r == n) {
        printf("%d is a Palindrome Number",n);
    }
    else {
        printf("%d is Not a Palindrome Number",n);
    }
}