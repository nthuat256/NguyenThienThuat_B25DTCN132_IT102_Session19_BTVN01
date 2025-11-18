#include <stdio.h>
int findMax(int *arr,int n) {
    int i;
    int max = *arr;
    for (i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}
int main() {
    int n, i;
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
    int maxValue = findMax(arr, n);
    printf("Phan tu lon nhat: %d", maxValue);
    return 0;
}

