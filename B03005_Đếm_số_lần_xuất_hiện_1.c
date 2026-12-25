// B03005_Đếm_số_lần_xuất_hiện_1
#include <stdio.h>

int main() {
    int n, a[105];
    int daDem[105] = {0};
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        if (daDem[i]) continue;

        int dem = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                dem++;
                daDem[j] = 1;
            }
        }
        printf("%d %d\n", a[i], dem);
    }
    return 0;
}