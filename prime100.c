# include <stdio.h>
void main() {
    
    for(int i=1;i<=100;i++) {
        int f=0;
        
        for(int j=2; j<i; j++) {
            if(i % j == 0) {
                f = 1;
                break;
            }
        }
        if(f == 0) {
            printf("%d  ",i);
        }
    }
}