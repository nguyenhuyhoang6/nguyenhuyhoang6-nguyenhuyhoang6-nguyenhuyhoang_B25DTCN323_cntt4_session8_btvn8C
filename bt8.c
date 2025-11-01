#include <stdio.h>

int main() {
    int hang, cot;
    int i, j;
    int arr[100][100]; // Khai bao toi da 100x100

    // Nhap so hang va cot
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    // Kiem tra dieu kien hop le
    if (hang <= 0 || cot <= 0 || hang > 100 || cot > 100) {
        printf("Kich thuoc khong hop le!\n");
        return 0;
    }

    // Nhap cac phan tu cua mang
    printf("\nNhap cac phan tu cua mang:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("arr[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // In mang theo ma tran
    printf("\nMang 2 chieu vua nhap la:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%5d", arr[i][j]); // can le de hien thi dep
        }
        printf("\n");
    }

    return 0;
}

