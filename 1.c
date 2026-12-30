#include <stdio.h>
int main() {
    FILE *fp;
    char text[100];
    fp = fopen("sample.txt", "w");
    printf("Enter text to write: ");
    fgets(text, sizeof(text), stdin);
    fprintf(fp, "%s", text);
    fclose(fp);
    fp = fopen("sample.txt", "r");
    printf("File content: ");
    while (fgets(text, sizeof(text), fp) != NULL) {
        printf("%s", text);
    }
    fclose(fp);
    return 0;
}
