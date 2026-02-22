# include <stdio.h>
void main() {
    int i=0;
    char fName[] = {'S','A','M','E','E','R','\0'};
    char lName[] = "SAHU";
    char str[] = "Hello World";
    

    while(fName[i]!='\0'){
        printf("%c",fName[i]);
        i++;
    }
    printf("\n");


    for(i=0;lName[i]!='\0';i++){
        printf("%c",lName[i]);
    }

    
    printf("\n%s",str);
}