#include <stdio.h>

int main() {
    int n, i;
    int arr[100]; // gioi han toi da 100 phan tu

    printf("Nhap so phan tu cua mang (<=100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So phan tu khong hop le!\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu arr[%d]: ", i);
            scanf("%d", &arr[i]);
            if (arr[i] % 2 == 0) {
                printf("Phan tu phai la so le! Vui long nhap lai.\n");
            }
        } while (arr[i] % 2 == 0);
    }

    printf("\nMang vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}

