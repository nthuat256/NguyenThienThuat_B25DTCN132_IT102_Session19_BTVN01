#include <stdio.h>
void nhapMang(int *arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    int i;
    for (i = 0; i < *n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", (arr + i));
    }
}
void hienThi(int *arr, int n) {
    int i;
    printf("Cac phan tu trong mang: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}
int tinhTong(int *arr, int n) {
    int i, sum = 0;
    for (i = 0; i < n; i++) {
        sum+= *(arr + i);
    }
    return sum;
}
int timMax(int *arr, int n) {
    int i;
    int max = *arr;
    for (i = 1; i < n; i++) {
        if (*(arr + i) > max)
            max = *(arr + i);
    }
    return max;
}
int main() {
    int arr[100];
    int n = 0;
    int choice;
    do {
        printf("\n========== MENU ==========\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                if (n == 0)
                    printf("Mang chua co du lieu!\n");
                else
                    hienThi(arr, n);
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if (n == 0)
                    printf("Mang chua co du lieu!\n");
                else
                    printf("Tong cac phan tu: %d\n", tinhTong(arr, n));
                break;
            case 5:
                if (n == 0)
                    printf("Mang chua co du lieu!\n");
                else
                    printf("Phan tu lon nhat: %d\n", timMax(arr, n));
                break;
            case 6:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);
    return 0;
}

