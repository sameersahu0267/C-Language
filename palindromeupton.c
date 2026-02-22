#include <stdio.h>
void main() {
    int n,x,i,r,a;
    printf("Enter a Number :- ");
    scanf("%d",&n);

    printf("PALINDROME NUMBERS UPTO %d ARE :- ",n);

    for(i=1;i<=n;i++){
        r = 0;
        x = i;
        while(x>0) {
            a = x%10;
            r = r*10+a;
            x = x/10;
        }
        if(i == r){
            printf("%d  ",i);
        }
    }
}