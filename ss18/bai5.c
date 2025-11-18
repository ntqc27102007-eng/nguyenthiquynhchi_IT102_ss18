#include <stdio.h>
void capNhatPhanTu(int arr[], int viTri, int giaTriMoi) {
    arr[viTri] = giaTriMoi; 
}
int main() {
    int a[] = {5, 10, 15, 20, 25};
    int n = sizeof(a) / sizeof(a[0]);
    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    int viTri = 2;
    int giaTriMoi = 100;

    capNhatPhanTu(a, viTri, giaTriMoi);
    printf("\nMang sau khi cap nhat: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

