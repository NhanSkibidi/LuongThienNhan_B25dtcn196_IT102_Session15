#include <stdio.h>
int tinhTong(int a, int b) {
    int tong = a + b;
    return tong;
}
int main() {
    int x, y, kq;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);
    kq = tinhTong(x, y);
    printf("Tong hai so la: %d\n", kq);
    return 0;
}
 
