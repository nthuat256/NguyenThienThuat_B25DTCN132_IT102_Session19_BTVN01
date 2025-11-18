#include <stdio.h>
int countEvenOdd(int *arr,int n,int *even,int *odd){
    int i;
    *even = 0;
    *odd = 0;
    for(i = 0; i < n; i++){
        if(*(arr + i) % 2 == 0){
            (*even)++;
        } else {
            (*odd)++;
        }
    }
}
int main(){
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("So phan tu khong hop le! Hay nhap lai.\n");
        }
    } while (n <= 0);
    int arr[n];
    printf("nhap cac phan tu:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    int evenCount, oddCount;
    countEvenOdd(arr, n, &evenCount, &oddCount);
    printf("so phan tu chan: %d\n", evenCount);
    printf("so phan tu le : %d\n", oddCount);
    return 0;
}

