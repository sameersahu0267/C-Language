# include <stdio.h>
void main() {
    int n,i,f=0 ;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    for(i=2; i<n;i++) {
        if(n%i==0) {
            f = 1;
            break;
        }
    }

    if(f == 0) {
        printf("Prime Number");
    }
    else {
        printf("Composite Number");
    }
}