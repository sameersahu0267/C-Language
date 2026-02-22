#include <stdio.h>

void main(){
    char s1[50],s2[50];
    int count1[256] = {0} , count2[256] = {0};
    int i,flag=1;
    
    printf("Enter First String : ");
    gets(s1);
    printf("Enter Second String : ");
    gets(s2);

    for(i=0;s1[i]!='\0';i++)
        count1[s1[i]]++;
    for(i=0;s2[i]!='\0';i++)
        count2[s2[i]]++;

    for(i=0;i<256;i++){
        if(count1[i] != count2[i]){
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("Anagram String");
    else
        printf("Not Anagram String");
}