# include <stdio.h>
void main() {
     
    // Type 1              *
    //                     * *
    //                     * * *
    //                     * * * *
    //                     * * * * *
    // int i,j;
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(j=1;j<=i;j++) {
    //         printf("* ");
    //     }
    // }

    // Type 2              * * * * * 
    //                     * * * * 
    //                     * * * 
    //                     * * 
    //                     * 
    // int i,j;
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(j=i;j<=5;j++) {
    //         printf("* ");
    //     }
    // }
    

    // Type 3              * 
    //                   * * 
    //                 * * * 
    //               * * * * 
    //             * * * * * 
    // int i,j,k;
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(k=i;k<=5;k++) {
    //         printf("  ");
    //     }
    //     for(j=1;j<=i;j++) {
    //         printf("* ");
    //     }
    // }

    // Type 4      * * * * * 
    //               * * * * 
    //                 * * * 
    //                   * * 
    //                     * 
    // int i,j,k;
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(k=1;k<=i;k++){
    //         printf("  ");
    //     }
    //     for(j=i;j<=5;j++) {
    //         printf("* ");
    //     }
    // }

    // Type 5      * 
    //             * * 
    //             * * * 
    //             * * * * 
    //             * * * * * 
    //             * * * * 
    //             * * * 
    //             * * 
    //             * 
    // int i,j;
    // for(i=1;i<5;i++) {
    //     printf("\n");
    //     for(j=1;j<=i;j++) {
    //         printf("* ");
    //     }
    // }
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(j=i;j<=5;j++) {
    //         printf("* ");
    //     }
    // }

    // Type 6             * 
    //                  * * 
    //                * * * 
    //              * * * * 
    //            * * * * * 
    //              * * * * 
    //                * * * 
    //                  * * 
    //                    * 
    // int i,j,k;
    // for(i=1;i<5;i++) {
    //     printf("\n");
    //     for(k=i;k<=5;k++) {
    //         printf("  ");
    //     }
    //     for(j=1;j<=i;j++) {
    //         printf("* ");
    //     }
    // }
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(k=1;k<=i;k++) {
    //         printf("  ");
    //     }
    //     for(j=i;j<=5;j++) {
    //         printf("* ");
    //     }
    // }

    // Type 7                          *  
    //                              *  *  *  
    //                           *  *  *  *  *  
    //                        *  *  *  *  *  *  *  
    //                     *  *  *  *  *  *  *  *  *                             
    // int i,j,k;
    // for(i=1;i<=5;i++) {
    //     printf("\n");
    //     for(k=i;k<=5;k++) {
    //         printf("   ");
    //     }
    //     for(j=1;j<=2*i-1;j++){
    //         printf("*  ");
    //     }
    // }

    // Type 8              *  *  *  *  *  *  *  *  *  
    //                        *  *  *  *  *  *  *  
    //                           *  *  *  *  *  
    //                              *  *  *  
    //                                 * 
    // int i,j,k;
    // for(i=5;i>=1;i--) {
    //     printf("\n");
    //     for(k=1;k<=5-i;k++) {
    //         printf("   ");
    //     }
    //     for(j=1;j<=2*i-1;j++) {
    //         printf("*  ");
    //     }
    // }

    // Type 9                          *  
    //                              *  *  *  
    //                           *  *  *  *  *  
    //                        *  *  *  *  *  *  *  
    //                     *  *  *  *  *  *  *  *  *
    //                        *  *  *  *  *  *  *  
    //                           *  *  *  *  *  
    //                              *  *  *  
    //                                 * 
    // int i,j,k;
    // for(i=1;i<5;i++) {
    //     printf("\n");
    //     for(k=i;k<5;k++) {
    //         printf("   ");
    //     }
    //     for(j=1;j<=2*i-1;j++){
    //         printf("*  ");
    //     }
    // }
    // for(i=5;i>=1;i--) {
    //     printf("\n");
    //     for(k=1;k<=5-i;k++) {
    //         printf("   ");
    //     }
    //     for(j=1;j<=2*i-1;j++) {
    //         printf("*  ");
    //     }
    // }
}