#include <stdio.h>
int compareArrays(int *a,int *b,int n){
    int i;
    for(i = 0; i < n; i++){
        if(*(a + i) != *(b + i)){
            return 0;
        }
    }
    return 1;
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
    int a[n], b[n];
    printf("Nhap mang a:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    printf("Nhap mang b:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &b[i]);
    }
    if(compareArrays(a, b, n) == 1){
        printf("Hai mang giong nhau.\n");
    } else {
        printf("Hai mang khac nhau.\n");
    }
    return 0;
}

