#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp1, *fp2, *fp3;
    char ch;
    fp1 = fopen("file1.txt", "r");
    if (fp1 == NULL) {
        printf("Cannot open file1.\n");
        exit(0);
    }
    fp2 = fopen("file2.txt", "r");
    if (fp2 == NULL) {
        printf("Cannot open file2.\n");
        fclose(fp1);
        exit(0);
    }
    fp3 = fopen("merge.txt", "w");
    if (fp3 == NULL) {
        printf("Cannot create merge file.\n");
        fclose(fp1);
        fclose(fp2);
        exit(0);
    }
    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp3);
    }
    while ((ch = fgetc(fp2)) != EOF) {
        fputc(ch, fp3);
    }
    printf("Files merged successfully.\n");
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    exit(0);
}

