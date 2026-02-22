# include <stdio.h>
# include <math.h>
void main() {
    int n,x,y,a,count = 0 ;
    double sum=0;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    x=y=n;

    // Counting Number of Digits
    while(x>0) {
        x=x/10;
        count++;        
    }

    // Checking Armstrong Number
    // Ex. 153, 370, 371, 407, 1634, 8208, 9474, 54748, 92727, 93084
    while (n>0)
    {
        a = n%10;
        sum = sum + pow(a,count);
        n=n/10;
    }
    
    if(y == sum) {
        printf("%d is an Armstrong Number",y);
    }
    else {
        printf("%d is Not an Armstrong Number",y);
    }
    
}