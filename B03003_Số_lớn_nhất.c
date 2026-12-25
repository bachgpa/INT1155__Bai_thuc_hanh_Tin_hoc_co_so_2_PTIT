// B03003_Số_lớn_nhất
#include <stdio.h>

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n, a[105];
        scanf("%d", &n);

        int max = 0;
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
            if (a[i] > max) max = a[i];
        }

        printf("%d\n", max);
        for (int i = 0; i < n; i++) {
            if (a[i] == max)
                printf("%d ", i);
        }
        printf("\n");
    }
    return 0;
}