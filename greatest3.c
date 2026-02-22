# include <stdio.h>
void main() {
    int a,b,c;
    printf("Enter 3 Numbers :- ");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b && a>c) {
        printf("a is Greater :- %d ",a);
    }
    else if(b>a && b>c) {
        printf("b is Greater :- %d ",b);
    }
    else {
        printf("c is Greater :- %d ",c);
    }
}