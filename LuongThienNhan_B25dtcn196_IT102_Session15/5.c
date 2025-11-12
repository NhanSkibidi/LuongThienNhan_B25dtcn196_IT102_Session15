#include <stdio.h>
int findMostValue(int a[], int n) {
    int i, j, c, max = 0, num = a[0];
    for(i = 0; i < n; i++) {
        c = 1;
        for(j = i + 1; j < n; j++)
            if(a[i] == a[j]) c++;
        if(c > max) {
            max = c;
            num = a[i];
        }
    }
    return num;
}
int countValue(int a[], int n, int x) {
    int i, c = 0;
    for(i = 0; i < n; i++)
        if(a[i] == x) c++;
    return c;
}
int main() {
    int n, i, a[100], most, count;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    most = findMostValue(a, n);
    count = countValue(a, n, most);
    printf("Phan tu xuat hien nhieu nhat: %d (%d lan)\n", most, count);
    return 0;
}

