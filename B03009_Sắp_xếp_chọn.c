// B03009_Sắp_xếp_chọn
#include <stdio.h>

int main() {
    int n, a[105];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n - 1; i++) {
        int viTriMin = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[viTriMin])
                viTriMin = j;
        }

        int tam = a[i];
        a[i] = a[viTriMin];
        a[viTriMin] = tam;

        printf("Buoc %d:", i + 1);
        for (int k = 0; k < n; k++)
            printf(" %d", a[k]);
        printf("\n");
    }
    return 0;
}