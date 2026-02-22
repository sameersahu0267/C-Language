# include <stdio.h>

void table(int);
void evenodd(int);
void sum(int);
void prime(int);
void palindrome(int);

void main() {
    int n,c;

    printf("Enter a Number :- ");
    scanf("%d",&n);

    printf("Enter 1 to print Table of Number\n2 to check Even or Odd\n3 to print Sum of Digits\n4 to check Prime or not\n5 to check Palindrome of or not\nEnter Your Choice :- ");
    scanf("%d",&c);

    switch (c)
    {
        case 1:
            table(n);
            break;
        case 2:
            evenodd(n);
            break;
        case 3:
            sum(n);
            break;
        case 4:
            prime(n);
            break;
        case 5:
            palindrome(n);
            break;
        default:
            printf("Invalid Choice");
    }
}

void table(int a){
    int i;
    for(i=1;i<=10;i++)
        printf("%d\n",a*i);
}

void evenodd(int a){
    if(a%2==0)
        printf("Even Number");
    else
        printf("Odd Number");
}

void sum(int a){
    int r,s=0;
    while(a>0){
        r=a%10;
        s=s+r;
        a=a/10;
    }
    printf("Sum of Digits is %d",s);
}

void prime(int a){
    int i,f=0;
    for(i=2;i<a;i++){
        if(a%i==0) {
            f=1;
            break;
        }
    }
    if(f==0)
        printf("Prime Number");
    else
        printf("Composite Number");
}

void palindrome(int a){
    int b,r,s=0;
    b = a;
    while(a>0){
        r=a%10;
        s=s*10+r;
        a=a/10;
    }
    if(b == s)
        printf("Palindrome Number");
    else
        printf("Not Palindrome");
}