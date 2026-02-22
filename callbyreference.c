# include <stdio.h>
void swap(int *,int *);

void main() {
    int a,b;
    printf("Enter Two Numbers :- ");
    scanf("%d%d",&a,&b);
    printf("Before Swapping a = %d and b = %d\n",a,b);
    swap(&a,&b);
    printf("\nAfter Swapping a = %d and b = %d",a,b);
}

void swap(int *c,int *d) {
    int t;
    t = *c;
    *c = *d;
    *d = t;
}