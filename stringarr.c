# include <stdio.h>

// 2-D String or Array of Strings
void main(){
    char colors[5][10] = {"Red","Blue","Green","Yellow","Pink"};
    
    for(int i=0;i<5;i++){
        printf("%s\n",colors[i]);
    }

    char fruits[5][10];
    int i;
    for(i=0;i<5;i++){
        printf("Enter String : ");
        scanf("%s",fruits[i]);
    }
    printf("Fruits are : \n");
    for(i=0;i<5;i++){
        printf("%s\n",fruits[i]);
    }
}