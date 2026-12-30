#include <stdio.h>
int main() {
    FILE *fp = fopen("sample.txt", "r");
    int n;
    char ch;
   if (fp == NULL) {
        printf("File not found.\n");
        return 1;
    }
    printf("Enter number of characters (n): ");
    scanf("%d", &n);
   fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    if (n > size) n = size;
    fseek(fp, -n, SEEK_END);
    printf("Last %d characters:\n", n);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");
    fclose(fp);
    return 0;
}
