# include <stdio.h>
# include <math.h>
void main()
{
    int a,b,c;
    float d,r1,r2;
    printf("Enter Coefficient of Quadratic Equation ax^2 + bx + c\n");
    printf("Enter a : ");
    scanf("%d",&a);
    printf("Enter b : ");
    scanf("%d",&b);
    printf("Enter c : ");
    scanf("%d",&c);

    d = sqrt((b*b)-4.0*a*c);
    r1 = (-b + d)/2.0*a;
    r2 = (-b - d)/2.0*a;

    printf("Roots are %0.2f and %0.2f",r1,r2);
}