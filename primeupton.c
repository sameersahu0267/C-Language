# include <stdio.h>
void main() {
    int n,f;
    printf("Enter a Number :- ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++) {
        f =0;
        for(int j=2;j<i;j++) {
            if(i%j == 0) {
                f=1;
            }
        }
        if(f==0) {
            printf("%d  ",i);
        }
    }
}