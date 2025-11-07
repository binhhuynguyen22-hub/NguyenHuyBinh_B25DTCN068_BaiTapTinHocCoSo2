#include <stdio.h>

int main() {
    int n;
    int tong = 0, dem = 0;
    float tbc;

    printf("Nhap cac so (nhap 0 de dung):\n");

    do {
        scanf("%d", &n);
        if (n != 0) {
            tong += n;
            dem++;
        }
    } while (n != 0);

    if (dem > 0) {
        tbc = (float)tong / dem;
        printf("Tong = %d\n", tong);
        printf("Trung binh cong = %.2f\n", tbc);
    } else {
        printf("Khong co so nao duoc nhap!\n");
    }

    return 0;
}
