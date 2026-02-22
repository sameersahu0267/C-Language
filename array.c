#include <stdio.h>
void main(){

    // WAP to take a array input from user and print it
    // int arr[5];
    // for(int i=0;i<5;i++) {
    //     printf("Enter Array element %d : ",i+1);
    //     scanf("%d",&arr[i]);
    // }
    // printf("\nArray is :- ");
    // for(int i=0;i<5;i++){
    //     printf("%d ",arr[i]);
    // }

    // WAP to accept 10 element and print max and min no.
    // int a[10],i,max,min;
    // for(i=0;i<10;i++) {
    //     printf("Enter element no. %d :- ",i+1);
    //     scanf("%d",&a[i]);
    // }
    // printf("Array is :- ");
    // for(i=0;i<10;i++) {
    //     printf("%d ",a[i]);
    // }
    // max=min=a[0];
    // for(i=1;i<10;i++) {
    //     if(a[i]>max)
    //         max = a[i];
    //     if(a[i]<min)
    //         min = a[i];
    // }
    // printf("\nThe Maximum Array Element is %d",max);
    // printf("\nThe Minimum Array Element is %d",min);

    // WAP to accept 10 elements and find how many is even and odd
    // int a[10],i,e=0,o=0;
    // for(i=0;i<10;i++) {
    //     printf("Enter Array Element %d :- ",i+1);
    //     scanf("%d",&a[i]);
    // }
    // for(i=0;i<10;i++) {
    //     if(a[i]%2==0)
    //         e++;
    //     else
    //         o++;
    // }
    // printf("Array contains %d Even No. and %d Odd No.",e,o);

    // WAP to accept 10 elements and Print Sum of Even No. and Odd No.
    // int a[10],i,e=0,o=0;
    // for(i=0;i<10;i++) {
    //     printf("Enter Array Element %d :- ",i+1);
    //     scanf("%d",&a[i]);
    // }
    // for(i=0;i<10;i++) {
    //     if(a[i]%2==0)
    //         e = e+a[i];
    //     else
    //         o = o+a[i];
    // }
    // printf("In Array Sum of Even No. is %d and Sum of Odd No. is %d",e,o);

    // WAP to accept 10 elements having Positive and Negative. Find Sum of Positive.
    // int a[10],i,s=0;
    // for(i=0;i<10;i++) {
    //     printf("Enter Array Element %d :- ",i+1);
    //     scanf("%d",&a[i]);
    // }
    // for(i=0;i<10;i++) {
    //     if(a[i]>0)
    //         s = s+a[i];
    // }
    // printf("In Array Sum of Positive No. is %d.",s);

    // WAP to accept 10 element and print 2nd max no.
    int a[10],i,max,m;
    for(i=0;i<10;i++) {
        printf("Enter element no. %d :- ",i+1);
        scanf("%d",&a[i]);
    }
    printf("Array is :- ");
    for(i=0;i<10;i++) {
        printf("%d ",a[i]);
    }
    m=max=a[0];
    for(i=1;i<10;i++) {
        if(a[i]>max) {
            m = max;
            max = a[i];
        }
        if(a[9]>m && a[9]<max){
            m = a[9];
        }
    }
    printf("\nThe 2nd Maximum Array Element is %d",m);

    
}