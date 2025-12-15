#include <stdio.h>
#include <stdlib.h>
int main() {
    FILE *fp;
    int num, temp, rev = 0, digit;
    fp = fopen("number.txt", "r");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        exit(0);
    }
    fscanf(fp, "%d", &num);
    fclose(fp);
    temp = num;
    while (temp > 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        temp = temp / 10;
    }
    if (num == rev)
        printf("Number %d is a palindrome.\n", num);
    else
        printf("Number %d is not a palindrome.\n", num);
    exit(0);
}

