# include <stdio.h>

void main(){
    FILE *fptr;
    fptr = fopen("file1.txt","r");

    char ch;

    while(ch != EOF){
        ch = fgetc(fptr);
        printf("%c",ch);
    }

    fclose(fptr);
}