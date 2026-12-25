// B03006_Đếm_số_lần_xuất_hiện_2
#include <stdio.h>

#define MAX 100000

int dem[MAX + 1];

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    for (int test = 1; test <= t; test++) {
        int n, a[105];
        scanf("%d", &n);

        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
            dem[a[i]]++;
        }

        printf("Test %d:\n", test);
        for (int i = 0; i < n; i++) {
            if (dem[a[i]] > 0) {
                printf("%d xuat hien %d lan\n", a[i], dem[a[i]]);
                dem[a[i]] = 0;
            }
        }
    }
    return 0;
}