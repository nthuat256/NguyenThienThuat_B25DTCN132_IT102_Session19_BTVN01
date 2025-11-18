#include <stdio.h>
float average(int *arr,int n) {
    int i;
    int sum = 0;
    for (i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return (float)sum / n;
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
    float avg = average(arr,n);
    printf("Gia tri trung binh: %.2f",avg);
    return 0;
}

