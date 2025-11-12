#include <stdio.h>
int reverse(int n) {
    int dao = 0;
    while(n != 0) {
        dao = dao * 10 + n % 10;
        n /= 10;
    }
    return dao;
}
int main() {
    int x;
    printf("Nhap so nguyen: ");
    scanf("%d", &x);
    printf("So dao nguoc la %d", reverse(x));
    return 0;
}

