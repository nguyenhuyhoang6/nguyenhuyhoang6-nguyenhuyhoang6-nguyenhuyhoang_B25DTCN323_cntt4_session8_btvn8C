#include <stdio.h>
#include <math.h>

int laNguyenTo(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main() {
    int n, i;
    int arr[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nMang sau khi nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nCac so nguyen to trong mang la: ");
    int coSoNguyenTo = 0;
    for (i = 0; i < n; i++) {
        if (laNguyenTo(arr[i])) {
            printf("%d ", arr[i]);
            coSoNguyenTo = 1;
        }
    }
    if (!coSoNguyenTo)
        printf("Mang khong co so nguyen to nao.");
    printf("\n");
    return 0;
}

