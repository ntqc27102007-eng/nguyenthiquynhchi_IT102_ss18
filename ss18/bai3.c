#include <stdio.h>
void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;
}

int main() {
    int a = 10, b = 3;
    int ketqua;
    tinhTong(&a, &b, &ketqua);
    printf("Tong cua %d va %d la: %d\n", a, b, ketqua);

    return 0;
}

