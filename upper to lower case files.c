#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp1, *fp2;
    char ch;
    fp1 = fopen("input.txt", "r");
    if (fp1 == NULL) {
        printf("Cannot open input file.\n");
        exit(0);
    }
    fp2 = fopen("output.txt", "w");
    if (fp2 == NULL) {
        printf("Cannot open output file.\n");
        fclose(fp1);
        exit(0);
    }
    while ((ch = fgetc(fp1)) != EOF) {
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;   
        }
        fputc(ch, fp2);
    }
    printf("Uppercase letters converted to lowercase successfully.\n");
    fclose(fp1);
    fclose(fp2);
    exit(0);
}

