// B04002_Chèn_dấu_phẩy_vào_số
#include <stdio.h>
#include <string.h>

int main() {
    char s[20];
    scanf("%19s", s);
    int len = strlen(s);

    for (int i = 0; i < len; i++) {
        if (i > 0 && (len - i) % 3 == 0)
            printf(",");
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}