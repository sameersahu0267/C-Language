# include <stdio.h>
void main() {
    int arr[5];
    for(int i=0;i<5;i++) {
        printf("Enter Array Element %d :- ",i+1);
        scanf("%d",&arr[i]);
    }

    printf("\nArray is :- ");
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }

    int min = arr[0];

    for(int i=1;i<5;i++){
        if(min > arr[i]){
            min = arr[i];
        }
    }
    printf("\nMinimum Array Element is :- %d",min);
}