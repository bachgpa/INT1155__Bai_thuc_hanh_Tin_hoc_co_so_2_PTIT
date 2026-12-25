// B03010_Sắp_xếp_chèn
#include <stdio.h>

int main() {
    int n, a[105];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        int x = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > x) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = x;

        printf("Buoc %d:", i);
        for (int k = 0; k <= i; k++)
            printf(" %d", a[k]);
        printf("\n");
    }
    return 0;
}