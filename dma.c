# include <stdio.h>
# include <stdlib.h>

void main(){

    // malloc :- Memory Allocation
    // int n,i,s=0;
    // int *a;
    // printf("Enter a Number : ");
    // scanf("%d",&n);
    // a = (int *) malloc(n* sizeof(int));
    // for(i=0;i<n;i++){
    //     printf("Enter Number : ");
    //     scanf("%d",a+i);
    //     s = s + *(a+i);
    // }
    // printf("Sum is %d",s);

    // calloc :- Contiguous Allocation
    // int n,i,s=0;
    // int *a;
    // printf("Enter a Number : ");
    // scanf("%d",&n);
    // a = (int *) calloc(n , sizeof(int));
    // for(i=0;i<n;i++){
    //     printf("Enter Number : ");
    //     scanf("%d",a+i);
    //     s = s + *(a+i);
    // }
    // printf("Sum is : %d",s);

    // free
    // int *a;

    // a = (int *) calloc(4 , sizeof(int));
    // free(a);

    // realloc :- Re-Allocation
    int *a;
    a = (int *) malloc(sizeof (int));
    realloc(a , 5 * sizeof(int));
    a[0] = 10;
    a[1] = 20;
    a[2] = 30;
    a[3] = 40;
    a[4] = 50;

    for(int i=0;i<5;i++){
        printf("%d  ",a[i]);
    }
    
}