#include <stdio.h>

void main() {
    FILE *srcFl, *dstFl;
    char src[100], dst[100];
    char ch;

    printf("Enter source file name: ");
    scanf("%s", src);
    printf("Enter destination file name: ");
    scanf("%s", dst);

    srcFl = fopen(src, "r");
    dstFl = fopen(dst, "w");

    while ((ch = fgetc(srcFl)) != EOF) {
        fputc(ch, dstFl);
    }

    printf("File copied successfully.\n");

    fclose(srcFl);
    fclose(dstFl);

}