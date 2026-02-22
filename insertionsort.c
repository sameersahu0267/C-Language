# include <stdio.h>
void main(){
    int a[10],i,j,temp;
    for(i=0;i<10;i++){
        printf("Enter Array Element %d : ",i+1);
        scanf("%d",&a[i]);
    }
    for(i=1;i<10;i++){
        temp = a[i];
        j = i-1;
        while(j>=0 && a[j]>temp){
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = temp;
    }
    printf("After Swapping Array is : ");
    for(i=0;i<10;i++){
        printf("%d  ",a[i]);
    }
}