# include <stdio.h>

void main(){
    FILE *fptr;

    fptr = fopen("file2.txt","w");

    char ch = 'S';

    // fprintf(fptr,"%c",ch);

    fputc('S',fptr);
    
}