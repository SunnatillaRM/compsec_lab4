#include <stdio.h>

int main() {
    FILE *f = fopen("plain.txt", "wb");
    for (int i = 0; i < 32; i++) {
        fputc(0, f);
    }
    fclose(f);
    return 0;
}