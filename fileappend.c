# include <stdio.h>

void main(){
    FILE *fptr;

    fptr = fopen("file2.txt","a");

    char ch = 'S';

    fprintf(fptr,"%c",ch);
}