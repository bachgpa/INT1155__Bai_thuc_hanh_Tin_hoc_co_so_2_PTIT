// B03011_Sắp_xếp_nổi_bọt
#include <stdio.h>

int main() {
    int n, a[105];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n - 1; i++) {
        int coDoi = 0;

        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int tam = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tam;
                coDoi = 1;
            }
        }

        if (!coDoi) break;

        printf("Buoc %d:", i + 1);
        for (int k = 0; k < n; k++)
            printf(" %d", a[k]);
        printf("\n");
    }
    return 0;
}