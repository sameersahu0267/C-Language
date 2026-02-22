# include <stdio.h>

// Passing a particular element
// void number(int);
// void main() {
//     int a[10],i;
//     for(i=0;i<10;i++){
//         printf("Enter Array Element %d : ",i+1);
//         scanf("%d",&a[i]);
//     }
//     number(a[4]);
// }
// void number(int n){
//     printf("5th Element is : %d",n);
// }

// Passing Whole Array
void arr(int []);

void main(){
    int a[10],i;
    for(i=0;i<10;i++){
        printf("Enter Array Element %d :- ",i+1);
        scanf("%d",&a[i]);
    }
    arr(a);
}

void arr(int r[]){
    int i;
    printf("Array is : ");
    for(i=0;i<10;i++){
        printf("%d  ",r[i]);
    }
}