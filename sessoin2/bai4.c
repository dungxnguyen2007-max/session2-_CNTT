#include <stdio.h>

int main() {
    int chieuDai = 8;   // Khai báo và kh?i t?o bi?n bi?u di?n chi?u dài h?nh ch? nh?t
    int chieuRong = 5;  // Khai báo và kh?i t?o bi?n bi?u di?n chi?u r?ng h?nh ch? nh?t

    int chuVi;           // Bi?n lýu chu vi
    int dienTich;        // Bi?n lýu di?n tích

    // Tính chu vi và di?n tích
    chuVi = 2 * (chieuDai + chieuRong);
    dienTich = chieuDai * chieuRong;

    // Xu?t k?t qu? ra màn h?nh
    printf("Chieu dai = %d\n", chieuDai);
    printf("Chieu rong = %d\n", chieuRong);
    printf("Chu vi hinh chu nhat = %d\n", chuVi);
    printf("Dien tich hinh chu nhat = %d\n", dienTich);

    return 0;
}

