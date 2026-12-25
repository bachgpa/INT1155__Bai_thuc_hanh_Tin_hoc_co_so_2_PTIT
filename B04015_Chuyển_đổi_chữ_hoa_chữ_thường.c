// B04015_Chuyển_đổi_chữ_hoa_chữ_thường
#include <stdio.h>
#include <ctype.h>

int main() {
    char s[105];
    scanf("%100s", s);

    int hoa = 0, thuong = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        if (isupper((unsigned char)s[i])) hoa++;
        else if (islower((unsigned char)s[i])) thuong++;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        if (hoa > thuong)
            putchar(toupper((unsigned char)s[i]));
        else
            putchar(tolower((unsigned char)s[i]));
    }
    printf("\n");
    return 0;
}