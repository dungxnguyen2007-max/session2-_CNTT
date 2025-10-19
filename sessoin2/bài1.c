#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien voi cac kieu du lieu co ban

    short s = -123;               // Kieu short: so nguyen nho, thuong dung khi khong can luu so lon (2 byte)
    int i = 12345;                // Kieu int: so nguyen thong thuong, kich thuoc phu thuoc he thong (4 byte)
    long l = 123456789L;          // Kieu long: so nguyen lon hon int (thuong 4 hoac 8 byte)
    long long ll = 1234567890123LL; // Kieu long long: so nguyen rat lon, dung khi gia tri vuot qua long (8 byte)

    unsigned short us = 65000;          // Kieu unsigned short: so nguyen khong dau, chi luu gia tri duong (0 ? 65535)
    unsigned int ui = 4000000000U;      // Kieu unsigned int: so nguyen khong dau, dung de luu gia tri duong lon hon int
    unsigned long ul = 3000000000UL;    // Kieu unsigned long: so nguyen khong dau, lon hon unsigned int
    unsigned long long ull = 18000000000000000000ULL; // Kieu unsigned long long: so nguyen khong dau rat lon

    char c = 'A';                 // Kieu char: luu ky tu hoac so nguyen nho (1 byte)

    // Xuat gia tri ra man hinh
    printf("short: %d\n", s);
    printf("int: %d\n", i);
    printf("long: %ld\n", l);
    printf("long long: %lld\n", ll);

    printf("unsigned short: %hu\n", us);
    printf("unsigned int: %u\n", ui);
    printf("unsigned long: %lu\n", ul);
    printf("unsigned long long: %llu\n", ull);

    printf("char: %c\n", c);

    return 0;
}

