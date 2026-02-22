#include <stdio.h>
void main() {
    int a[10],i,j;
    for(i=0;i<10;i++){
        printf("Enter Array Element %d :- ",i+1);
        scanf("%d",&a[i]);
    }

    printf("\nArray Before Sorting :- ");
    for(i=0;i<10;i++)
        printf("%d  ",a[i]);
    
    for(i=0;i<10;i++){
        for(j=0;j<10-i-1;j++){
            if(a[j]>a[j+1]){
                int t;
                t = a[j];
                a[j] = a[j+1];
                a[j+1] = t;
            }
        }
    }

    printf("\nArray After Sorting :- ");
    for(i=0;i<10;i++)
        printf("%d  ",a[i]);
}