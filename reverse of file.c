#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp;
    long size;
    char ch;
    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        exit(0);
    }
    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    while (size > 0) {
        fseek(fp, size - 1, SEEK_SET);
        ch = fgetc(fp);
        putchar(ch);
        size--;
    }
    fclose(fp);
    exit(0);
}

