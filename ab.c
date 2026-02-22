# include <stdio.h>

void main(){

    FILE *p,*e,*o;
    p = fopen("abc.txt","r");
    e = fopen("even.txt","a");
    o = fopen("odd.txt","a");
    
    int n;
    while(n = getw(p) != EOF){
        if(n%2 == 0)
            putw(n,e);
        else    
            putw(n,o);
    }

    fclose(p);
    fclose(e);
    fclose(o);
}