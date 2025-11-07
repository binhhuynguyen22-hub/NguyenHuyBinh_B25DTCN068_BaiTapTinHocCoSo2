#include <stdio.h>
#include<math.h>
#include<limits.h>
int main() {
    int n, x;
    int sum = 0;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap so thu %d: ", i + 1);
        scanf("%d", &x);

        if (x % 2 != 0) {
            sum += x;
        }
    }

    printf("\nTong cac so le trong day la: %d\n", sum);

    return 0;
}
