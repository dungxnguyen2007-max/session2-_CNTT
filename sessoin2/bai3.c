#include <stdio.h>

int main() {
    int a = 10;   // Khai báo và kh?i t?o bi?n s? nguyên a
    int b = 4;    // Khai báo và kh?i t?o bi?n s? nguyên b

    int tong;     // Bi?n luu t?ng
    int hieu;     // Bi?n luu hi?u
    int tich;     // Bi?n luu tích
    float thuong; // Bi?n luu thuong (dùng float d? có k?t qu? chính xác)

    // Th?c hi?n các phép tính
    tong = a + b;
    hieu = a - b;
    tich = a * b;
    thuong = (float)a / b; // Ép ki?u d? tránh chia nguyên

    // Xu?t k?t qu? ra màn hình
    printf("Hai so: a = %d, b = %d\n", a, b);
    printf("Tong = %d\n", tong);
    printf("Hieu = %d\n", hieu);
    printf("Tich = %d\n", tich);
    printf("Thuong = %.2f\n", thuong);

    return 0;
}

