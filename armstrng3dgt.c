#include <stdio.h>
void main() {

    // ONLY FOR 3 DIGIT NUMBERS !!!
    // SOME 3-DIGIT ARMSTRONG NUMBERS ARE :- 153, 370, 371, 407

    int n, x, a, sum=0;
    printf("Enter a 3 Digit Number :- ");
    scanf("%d",&n);
    x = n;
    while(n>0) {
        a = n%10;
        sum = sum + (a*a*a);
        n = n/10;
    }
    if(x == sum) {
        printf("%d is an Armstrong Number",x);
    }
    else {
        printf("%d is Not an Armstrong Number",x);
    }
}