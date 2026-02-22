# include <stdio.h>

void main(){
    char notchngstr[] = "Hello World";
    printf("%s\n",notchngstr);

    // character Array cannot be reassigned
    // notchngstr[] = "Welcome";
    // printf("%s",notchngstr);

    char *chngstr = "Welcome";
    printf("%s",chngstr);

    // Pointer String can be reassigned
    chngstr = "Sameer Sahu";
    printf("\n%s",chngstr);
}