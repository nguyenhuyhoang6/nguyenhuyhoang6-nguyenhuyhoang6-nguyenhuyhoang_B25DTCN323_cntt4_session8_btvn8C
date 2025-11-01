#include <stdio.h>

int main() {
    int arr[5] = {12, 45, 7, 89, 23};  // Khai bao va gan gia tri cho mang
    int max = arr[0];
    int min = arr[0];
    int i; // khai bao bien o dau block de tuong thich voi C89

    // Tim phan tu lon nhat va nho nhat
    for (i = 1; i < 5; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    // In ket qua
    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);

    return 0;
}

