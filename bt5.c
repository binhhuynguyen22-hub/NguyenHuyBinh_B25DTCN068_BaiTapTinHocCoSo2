#include <stdio.h>

int main() {
    int op;
    float a, b;
    do {
        printf("\n================ MENU =================\n");
        printf("1. Tinh tong hai so\n");
        printf("2. Tinh hieu hai so\n");
        printf("3. Tinh tich hai so\n");
        printf("4. Thoat\n");
        printf("=======================================\n");
        printf("Moi ban chon chuc nang: ");
        scanf("%d", &op);

        switch(op) {
            case 1:
                printf("Nhap hai so: ");
                scanf("%f %f", &a, &b);
                printf("Tong = %.2f\n", a + b);
                break;
            case 2:
                printf("Nhap hai so: ");
                scanf("%f %f", &a, &b);
                printf("Hieu = %.2f\n", a - b);
                break;
            case 3:
                printf("Nhap hai so: ");
                scanf("%f %f", &a, &b);
                printf("Tich = %.2f\n", a * b);
                break;
            case 4:
                printf("chuong trinh ket thuc!\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
    } while(op != 4);

    return 0;
}
