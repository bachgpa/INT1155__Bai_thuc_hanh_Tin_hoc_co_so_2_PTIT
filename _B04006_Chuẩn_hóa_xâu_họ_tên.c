// B04006_Chuẩn_hóa_xâu_họ_tên
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    // Bỏ phần còn lại của dòng chứa số bộ test
    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    while (t--) {
        char s[1005];
        if (fgets(s, sizeof(s), stdin) == NULL) break;

        int dau = 1;
        char *tu = strtok(s, " \t\r\n");

        while (tu != NULL) {
            if (!dau) printf(" ");
            printf("%c", toupper((unsigned char)tu[0]));

            for (int i = 1; tu[i] != '\0'; i++)
                printf("%c", tolower((unsigned char)tu[i]));

            dau = 0;
            tu = strtok(NULL, " \t\r\n");
        }
        printf("\n");
    }
    return 0;
}