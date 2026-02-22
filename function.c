# include <stdio.h>

// Functions in C Language

// Function Declaration/Prototype
float ar_sq(float);
float ar_rect(float,float);
float ar_cir(float);

// Main Function
void main(){
    int s,l,b,r;

    printf("Enter Side of Square :- ");
    scanf("%d",&s);
    float ar1 = ar_sq(s);                               // Function Call (s is Actual Argument)
    printf("Area of Square is %0.2f",ar1);

    printf("\nEnter Length of Rectangle :- ");
    scanf("%d",&l);
    printf("Enter Breadth of Rectangle :- ");
    scanf("%d",&b);
    float ar2 = ar_rect(l,b);                           // Function Call (l, b are Actual Argument)
    printf("Area of Rectangle is %0.2f",ar2);

    printf("\nEnter Radius of Circle :- ");
    scanf("%d",&r);
    float ar3 = ar_cir(r);                              // Function Call (r is Actual Argument)
    printf("Area of Circle is %0.2f",ar3);
}

// Function Definition
float ar_sq(float a){                   // a is Formal Argument
    return (a*a);
}
float ar_rect(float x, float y){        // x,y are Formal Arguments
    return(x*y);
}
float ar_cir(float n){                  // n is Formal Argument
    return(3.14*n*n);
}