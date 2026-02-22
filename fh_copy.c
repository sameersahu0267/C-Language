# include <stdio.h>

void main(){
    FILE *p;
    p = fopen("abc.txt","r+");
    char c;

    while(c = getc(p) != EOF){
        printf("%c",c);
    }

    fclose(p);
}