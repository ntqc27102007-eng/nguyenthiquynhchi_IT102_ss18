#include <stdio.h>
int timKiem(int arr[], int kichThuoc, int giaTri) {
    for (int i = 0; i < kichThuoc; i++) {
        if (arr[i] == giaTri) {
            return i;
        }
    }
    return -1;
}

int main() {
    int a[] = {3, 7, 10, 15, 20, 25};
    int n = sizeof(a) / sizeof(a[0]);
    int x = 15;
    int viTri = timKiem(a, n, x);
    if (viTri != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri index = %d\n", x, viTri);
    } else {
        printf("Gia tri %d khong ton tai trong mang.\n", x);
    }

    return 0;
}

