#include <stdio.h>
void main() {

    int a[10],i,n,f=0;
    for(i=0;i<10;i++){
        printf("Enter Array Element %d :- ",i+1);
        scanf("%d",&a[i]);
    }

    printf("Enter Number to Search :- ");
    scanf("%d",&n);
    
    for(i=0;i<10;i++){
        if(a[i]==n){
            printf("Element Found at Position %d",i+1);
            f=1;
            break;
        }
    }

    if(f==0)
        printf("Element Not Found");
}