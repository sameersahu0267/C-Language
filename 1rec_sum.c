# include <stdio.h>

// WAP to print sum of First n Natural No.

int sum(int);

void main() {
    int a,s;
    printf("Enter a Number :- ");
    scanf("%d",&a);
    s = sum(a);
    printf("Sum is : %d",s);
}

int sum(int n){
    if(n>0)
        return(n + sum(n-1));
    else
        return 0;
}