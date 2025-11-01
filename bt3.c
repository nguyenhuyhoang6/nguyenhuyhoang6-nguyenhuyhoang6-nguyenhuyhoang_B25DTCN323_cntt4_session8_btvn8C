#include <stdio.h>

int main() {
    int a[5] = {3, 8, 11, 4, 9};  // khai bao va gan gia tri
    int i;
    int coChan = 0; // bien kiem tra xem co so chan khong

    printf("Cac phan tu trong mang: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    printf("\nCac so chan trong mang: ");
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            coChan = 1;
        }
    }

    if (!coChan) {
        printf("\nMang khong chua so chan\n");
    } else {
        printf("\n");
    }

    return 0;
}

