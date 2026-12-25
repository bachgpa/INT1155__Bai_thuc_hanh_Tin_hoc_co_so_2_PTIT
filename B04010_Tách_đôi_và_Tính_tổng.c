// B04010_Tách_đôi_và_Tính_tổng
#include <stdio.h>
#include <string.h>

int main() {
    char s[205];
    scanf("%200s", s);
    int len = strlen(s);

    while (len > 1) {
        int nua = len / 2;
        char kq[205];
        int i = nua - 1, j = len - 1;
        int k = 0, nho = 0;

        while (i >= 0 || j >= nua || nho > 0) {
            int tong = nho;
            if (i >= 0) tong += s[i--] - '0';
            if (j >= nua) tong += s[j--] - '0';

            kq[k++] = tong % 10 + '0';
            nho = tong / 10;
        }

        // Bỏ số 0 thừa ở đầu
        while (k > 1 && kq[k - 1] == '0') k--;

        // Đảo kết quả vào s để dùng cho bước sau
        for (int p = 0; p < k; p++)
            s[p] = kq[k - 1 - p];
        s[k] = '\0';
        len = k;

        printf("%s\n", s);
    }
    return 0;
}