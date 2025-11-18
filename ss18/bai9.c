#include <stdio.h>
void themPhanTu(int arr[], int *n, int value, int position) {

    for (int i = *n; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = value;
    (*n)++;
}

int main() {
    int arr[100] = {1, 2, 3, 4, 5};
    int n = 5;
    int value, position;

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nNhap gia tri muon them: ");
    scanf("%d", &value);
    printf("Nhap vi tri muon them (0 -> %d): ", n);
    scanf("%d", &position);
    if (position < 0 || position > n) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }
    themPhanTu(arr, &n, value, position);
    printf("Mang sau khi them: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

