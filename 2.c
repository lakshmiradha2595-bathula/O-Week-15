#include <stdio.h>
#include <string.h>
int main() {
    FILE *fp;
    char writeBuf[] = "Hello Binary File!";
    char readBuf[50] = {0};
    fp = fopen("data.bin", "wb");
    fwrite(writeBuf, sizeof(char), strlen(writeBuf) + 1, fp);
    fclose(fp);
    fp = fopen("data.bin", "rb");
    fread(readBuf, sizeof(char), sizeof(readBuf), fp);
    printf("Read from binary file: %s\n", readBuf);
    fclose(fp);
    return 0;
}
