#include <stdio.h>
#include <string.h>

void main() {
    int n,i,j;

    printf("Enter the number of strings: ");
    scanf("%d", &n);

    char str[n][20], temp[20];

    for (int i = 0; i < n; i++) {
        printf("Enter strings : ");
        scanf("%s", str[i]);
    }

    for (i = 0; i < n - 1; i++) {

        for (j = i+1;j < n;j++) {

            if (strcmp(str[i], str[j]) > 0) {

                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("\nStrings in lexicographical order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", str[i]);
    }

}