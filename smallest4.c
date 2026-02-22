# include <stdio.h>
void main() {

    int a,b,c,d;
    printf("Enter 4 Numbers :- ");
    scanf("%d%d%d%d",&a,&b,&c,&d);

    if(a<b && a<c && a<d){
        printf("a is Smallest :- %d",a);
    }
    else if(b<a && b<c && b<d){
        printf("b is Smallest :- %d",b);
    }
    else if(c<a && c<b && c<d){
        printf("c is Smallest :- %d",c);
    }
    else {
        printf("d is Smallest :- %d",d);
    }

}