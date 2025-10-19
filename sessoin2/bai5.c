#include <stdio.h>

int main() {
    int a = 5;        // Bi?n s? nguyên th? nh?t
    int b = 8;        // Bi?n s? nguyên th? hai
    float c = 3.5;    // Bi?n s? th?c

    float tongThuc;   // Bi?n lýu t?ng th?c (bao g?m c? ph?n th?p phân)
    int tongNguyen;   // Bi?n lýu t?ng ph?n nguyên

    // Tính t?ng c?a 3 s? (k?t qu? là s? th?c)
    tongThuc = a + b + c;

    // Tính t?ng ph?n nguyên c?a 3 s?
    tongNguyen = a + b + (int)c; // Ép ki?u c v? int ð? l?y ph?n nguyên

    // Xu?t k?t qu? ra màn h?nh
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %.2f\n", c);
    printf("Tong cua 3 so (kieu float) = %.2f\n", tongThuc);
    printf("Tong phan nguyen cua 3 so (kieu int) = %d\n", tongNguyen);

    return 0;
}
 
