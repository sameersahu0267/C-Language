#include <stdio.h>
void main() {
    int a[10],i,n,l,h,mid,f=0;

    printf("Enter Array Element in Ascending Order\n");
    for(i=0;i<10;i++){
        printf("Enter Array Element %d :- ",i+1);
        scanf("%d",&a[i]);
    }

    printf("Enter Number to Search :- ");
    scanf("%d",&n);

    l = 0;                      // Start Index :- 0
    h = 9;                      // Last Index :- size-1
    while(l<=h){
        mid = (l+h)/2;          // Mid Index
        if(a[mid]==n){
            printf("Element Found at Position %d",mid+1);
            f=1;
            break;
        }
        else if(a[mid]>n)
            h = mid-1;
        else
            l = mid+1;
    }
    
    if(f==0)
        printf("Element Not Found in Array");
}