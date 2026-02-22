# include <stdio.h>
void main() {
    int i,a,r,d;
    printf("PALINDROME NUMBERS UPTO 500 ARE :- ");

    for(i=1;i<=500;i++) {
        r = 0;
        a = i;
        while(a>0){
            d = a%10;
            r = r*10+d;
            a = a/10;
        }
        if(r == i){
            printf("%d  ",i);
        }
    }
}