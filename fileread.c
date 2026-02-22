# include <stdio.h>

void main(){
    FILE *fptr;

    fptr = fopen("file1.txt","r");

    char ch;

    // fscanf(fptr,"%c",&ch);
    // printf("First Character is %c",ch);

    ch = fgetc(fptr);
    printf("First Character is %c",ch);

    fclose(fptr);
}