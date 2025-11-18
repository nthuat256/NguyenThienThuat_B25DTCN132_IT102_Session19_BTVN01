#include <stdio.h>
void nhapMang(int *arr,int *n){
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    int i;
    for(i = 0; i < *n; i++){
        printf("Nhap arr[%d]= ", i);
        scanf("%d", arr + i);
    }
}
void inMangChan(int *arr,int n){
    int i, found = 0;
    printf("Cac phan tu chan: ");
    for(i = 0; i < n; i++){
        if(arr[i] % 2 == 0){
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if(!found){
        printf("Khong co phan tu chan");
    }
    printf("\n");
}
int isPrime(int x){
    if(x < 2) return 0;
    int i;
    for(i = 2; i * i <= x; i++){
        if(x % i == 0)
            return 0;
    }
    return 1;
}
void inSoNguyenTo(int *arr,int n){
    int i, found = 0;
    printf("Cac so nguyen to: ");
    for(i = 0; i < n; i++){
        if(isPrime(arr[i])){
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if(!found){
        printf("Khong co so nguyen to");
    }
    printf("\n");
}
void daoMang(int *arr,int n){
    int i, temp;
    for(i = 0; i < n/2; i++){
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}
void sapXepTang(int *arr,int n){
    int i, j, temp;
    for(i = 0; i < n - 1; i++){
        for(j = i + 1; j < n; j++){
            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
void sapXepGiam(int *arr,int n){
    int i, j, temp;
    for(i = 0; i < n - 1; i++){
        for(j = i + 1; j < n; j++){
            if(arr[i] < arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
void timKiem(int *arr,int n){
    int x, i, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    for(i = 0; i < n; i++){
        if(arr[i] == x){
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if(!found){
        printf("Khong tim thay %d trong mang\n", x);
    }
}
int main() {
    int n = 0;
    int arr[100];
    int choice;
    int i;
    do{
        printf("\n=======================MENU=======================\n");
        printf("1. Nhap mang\n");
        printf("2. In ra cac phan tu chan\n");
        printf("3. In ra cac so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                if(n == 0){
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    inMangChan(arr, n);
                }
                break;
            case 3:
                if(n == 0){
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    inSoNguyenTo(arr, n);
                }
                break;
            case 4:
                if(n == 0){
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    daoMang(arr, n);
                    printf("Mang sau khi dao nguoc: ");
                    for(i = 0; i < n; i++){
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            case 5:
                if(n == 0){
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    int opt;
                    printf("1. Sap xep tang dan\n");
                    printf("2. Sap xep giam dan\n");
                    printf("Nhap lua chon: ");
                    scanf("%d", &opt);
                    if(opt == 1){
                        sapXepTang(arr, n);
                        printf("Mang sau khi sap xep tang dan: ");
                    } 
                    else if(opt == 2){
                        sapXepGiam(arr, n);
                        printf("Mang sau khi sap xep giam dan: ");
                    } 
                    else {
                        printf("Lua chon khong hop le!\n");
                        break;
                    }
                    for(i = 0; i < n; i++){
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            case 6:
                if(n == 0){
                    printf("Vui long nhap mang truoc!\n");
                } else {
                    timKiem(arr, n);
                }
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
                break;
        }
    } while(choice != 7);
    return 0;
}

