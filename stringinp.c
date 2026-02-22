# include <stdio.h>

void main(){
    // char name[20];
    // printf("Enter Your Name : ");
    // scanf("%s",name);                       // Single Word Input
    
    // printf("Hello %s",name);

    char fullName[30];
    printf("\nEnter Your Full Name : ");

    // gets(fullName);                          // Multi Word Input (Outdated)
    scanf("%[^\n]",fullName);                   // Multi Word Input

    printf("Hello %s",fullName);
}