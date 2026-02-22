# include <stdio.h>
void main() {

    // WAP to accept a Matrix of 3 x 3 from user and print it
    // int a[3][3],i,j;
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         printf("Enter Element(%d,%d) :- ",i+1,j+1);
    //         scanf("%d",&a[i][j]);
    //     }
    // }
    // printf("The Matrix is :-");
    // for(i=0;i<3;i++) {
    //     printf("\n");
    //     for(j=0;j<3;j++) {
    //         printf("%d  ",a[i][j]);
    //     }
    // }

    // WAP to take two 3 x 3 matrix and Print Sum of Matrix
    // int a[3][3],b[3][3],c[3][3],i,j;

    // printf("Enter Elements for Matrix 1 :-\n");
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         printf("Enter Element(%d,%d) :- ",i+1,j+1);
    //         scanf("%d",&a[i][j]);
    //     }
    // }

    // printf("Enter Elements for Matrix 2 :-\n");
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         printf("Enter Element(%d,%d) :- ",i+1,j+1);
    //         scanf("%d",&b[i][j]);
    //     }
    // }
    
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         c[i][j] = a[i][j]+b[i][j];
    //     }
    // }

    // printf("Sum of Matrices is :-");
    // for(i=0;i<3;i++) {
    //     printf("\n");
    //     for(j=0;j<3;j++) {
    //         printf("%d  ",c[i][j]);
    //     }
    // }

    // WAP to take 3x3 matrix and Print Transpose of Matrix
    // int a[3][3],i,j;
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         printf("Enter Element(%d,%d) :- ",i+1,j+1);
    //         scanf("%d",&a[i][j]);
    //     }
    // }
    // printf("Transpose of Given Matrix is :-");
    // for(i=0;i<3;i++){
    //     printf("\n");
    //     for(j=0;j<3;j++) {
    //         printf("%d  ",a[j][i]);
    //     }
    // }

    // WAP to take 3x3 matrix and Print the Sum of Diagonal Elements
    // int a[3][3],i,j,s=0;
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         printf("Enter Element(%d,%d) :- ",i+1,j+1);
    //         scanf("%d",&a[i][j]);
    //     }
    // }
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         if(i == j)
    //             s = s+a[i][j];
    //     }
    // }
    // printf("The Sum of Diagonal Elements is %d",s);

    // WAP to take 3x3 matrix and Print the Sum of Left Diagonal Element
    // int a[3][3],i,j,s=0;
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         printf("Enter Element(%d,%d) :- ",i+1,j+1);
    //         scanf("%d",&a[i][j]);
    //     }
    // }
    // for(i=0;i<3;i++) {
    //     for(j=0;j<3;j++) {
    //         if(i+j==2)
    //             s = s+a[i][j];
    //     }
    // }
    // printf("The Sum of Left Diagonal Elements is %d",s);

    // WAP to accept two Matrices and Print Multiplication of Matrices
    int a[3][3],b[3][3],c[3][3],i,j,k;

    printf("Enter Element for Array 1 :-\n");
    for(i=0;i<3;i++) {                          // Taking Array 1
        for(j=0;j<3;j++) {
            printf("Enter Element(%d,%d) :- ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter Element for Array 2 :-\n");
    for(i=0;i<3;i++) {                          // Taking Array 2
        for(j=0;j<3;j++) {
            printf("Enter Element(%d,%d) :- ",i+1,j+1);
            scanf("%d",&b[i][j]);
        }
    }

    for(i=0;i<3;i++) {                          // Multiplying
        for(j=0;j<3;j++) {
            c[i][j]=0;
            for(k=0;k<3;k++) 
                c[i][j] = c[i][j] + a[i][k] * b[k][j];
        }
    }

    printf("Multiplication Matrix is :- \n");
    for(i=0;i<3;i++) {                          // Printing Multiplied Array
        printf("\n");
        for(j=0;j<3;j++){
            printf("%d  ",c[i][j]);
        }
    }
}