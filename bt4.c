#include <stdio.h>

int main() {
    int age;
    printf("Nhap vao so tuoi: ");
    scanf("%d", &age);

    if (age < 0) {
        printf("Tuoi khong hop le!");
    } 
    else if (age < 12) {
        printf("Tre em");
    } 
    else if (age >= 13 && age <= 17) {
        printf("Thanh thieu nien");
    } 
    else if (age >= 18 && age <= 59) {
        printf("Nguoi lon");
    } 
    else {
        printf("Nguoi cao tuoi");
    }

    return 0;
}
