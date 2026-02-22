# include <stdio.h>
# include <string.h>

void main(){
    char a[] = "Hello";
    char b[10];
    char c[] = "Hello";

    // printf("1st String is %s\n",a);

    // printf("Length is %d\n",strlen(a));

    // printf("Reverse is %s\n",strrev(a));

    // strcpy(b,a);
    // printf("2nd String is %s",b);

    // strcat(a,c);
    // printf("String is %s",a);

    // printf("%d",strcmp(a,c));

    printf("UpperCase : %s\n",strupr(a));
    printf("LowerCase : %s",strlwr(a)); 
}