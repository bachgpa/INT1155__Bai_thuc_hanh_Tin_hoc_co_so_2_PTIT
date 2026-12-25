// B03012_Loại_bỏ_phần_tử_trùng
#include <stdio.h>

int main() {
    int n, a[105];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        int daCo = 0;
        for (int j = 0; j < i; j++) {
            if (a[j] == a[i]) {
                daCo = 1;
                break;
            }
        }

        if (!daCo)
            printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}