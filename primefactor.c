# include <stdio.h>
void main() {
    int n,i;
    printf("Enter a Number :- ");
    scanf("%d",&n);

    
    for(i=2;i<=n;i++) {
        if(n%i == 0) {
            printf("%d ",i);
            n = n/i;
            i=1;
        }        
    }    
}