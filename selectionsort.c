#include <stdio.h>
void main(){
    int a[10],i,j,min;
    for(i=0;i<10;i++){
        printf("Enter Array Element %d : ",i+1);
        scanf("%d",&a[i]);
    }
    for(i=0;i<10-1;i++){
        min = i;
        for(j=i+1;j<10;j++){
            if(a[j]<a[min])
                min = j;
        }
        if(min != i){
            int t;
            t = a[i];
            a[i] = a[min];
            a[min] = t;
        }
    }
    printf("After Swapping Array is : ");
    for(i=0;i<10;i++)
        printf("%d  ",a[i]);
}