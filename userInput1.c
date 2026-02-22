# include <stdio.h>
void main() {
    int a;
    int b;
    
    printf("Enter First Number :- ");
    scanf("%d",&a);

    printf("Enter Second Number :- ");
    scanf("%d",&b);

    int c = a + b;
    printf("The Sum of %d and %d is :- %d.",a,b,c);
}