/*
 * Day 74, Question 1
 * Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
 */

#include <stdio.h>
int main(void) {
    char src[256], dst[256];
    int ch;
    if(scanf("%255s%255s", src, dst) != 2)return 1;
    FILE * in = fopen(src, "rb");
    if(!in) {
        perror(src);
        return 1;
    }
    FILE * out = fopen(dst, "wb");
    if(!out) {
        perror(dst);
        fclose(in);
        return 1;
    }
    while((ch = fgetc(in)) != EOF)if(fputc(ch, out) == EOF) {
        perror(dst);
        fclose(in);
        fclose(out);
        return 1;
    }
    int error = ferror(in);
    fclose(in);
    if(fclose(out) != 0 || error) {
        perror("Copy failed");
        return 1;
    }
    puts("File copied");
    return 0;
}
