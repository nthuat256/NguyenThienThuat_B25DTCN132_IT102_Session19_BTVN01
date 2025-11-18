#include <stdio.h>
void countValue(int *arr,int n,int j) {
    int i, count = 0;
    for (i = 0; i < n; i++) {
        if (*(arr + i) == j) {
            count++;
        }
    }
    printf("So lan xuat hien cua %d la: %d\n", j, count);
}
int main() {
    int n, i, x;
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("So phan tu khong hop le! Hay nhap lai.\n");
        }
    } while (n <= 0);
    int arr[n];
    printf("Nhap cac phan tu:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }
    printf("Nhap gia tri x can tim: ");
    scanf("%d", &x);
    countValue(arr, n, x);
    return 0;
}

