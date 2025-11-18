#include <stdio.h>
void inMang(int *ptr, int kichthuoc) {
    for (int i = 0; i < kichthuoc; i++) {
        printf("%d ", *(ptr + i)); 
    }
    printf("\n");
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = sizeof(a) / sizeof(a[0]);
    printf("Cac phan tu trong mang: ");
    inMang(a, n);

    return 0;
}

