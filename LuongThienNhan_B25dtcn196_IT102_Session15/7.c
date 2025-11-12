#include <stdio.h>
int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1, mid;
    while(left <= right) {
        mid = (left + right) / 2;
        if(a[mid] == x)
            return mid;
        else if(a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}
int main() {
    int n, i, a[100], x, pos;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);
    pos = binarySearch(a, n, x);
    if(pos != -1)
        printf("Tim thay %d tai vi tri %d\n", x, pos);
    else
        printf("Khong tim thay %d trong mang\n", x);
    return 0;
}

