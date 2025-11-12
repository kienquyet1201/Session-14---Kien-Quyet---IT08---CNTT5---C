#include <stdio.h>

long long tinhGiaiThua(int n) {
    long long kq = 1;
    for (int i = 1; i <= n; i++) kq *= i;
    return kq;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    if (n < 0)
        printf("Khong co giai thua cho so am!\n");
    else
        printf("Giai thua cua %d la: %lld\n", n, tinhGiaiThua(n));
    return 0;
}
