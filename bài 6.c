#include <stdio.h>
void copyArray(int *src,int *dest,int n){
    int i;
    for(i = 0; i < n; i++){
        *(dest + i) = *(src + i);
    }
}
int main(){
    int n, i;
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", &n);
        if (n <= 0) {
            printf("So phan tu khong hop le! Hay nhap lai.\n");
        }
    } while (n <= 0);
    int A[n], B[n];
    printf("Nhap mang A:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &A[i]);
    }
    copyArray(A, B, n);
    printf("Mang B sau khi sao chep:\n");
    for(i = 0; i < n; i++){
        printf("%d ", B[i]);
    }
    return 0;
}

