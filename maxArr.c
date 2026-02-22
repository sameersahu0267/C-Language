#include <stdio.h>
void main(){
    int arr[5];
    for(int i=0;i<5;i++) {
        printf("Enter Array Element %d :- ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Array is :- ");
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    int max = arr[0];

    for(int i=1;i<5;i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
    printf("\nMaximum Element in Array is :- %d",max);
}