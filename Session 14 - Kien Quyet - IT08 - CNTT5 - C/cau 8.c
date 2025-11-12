#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void nhapMang(int a[], int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void hienThi(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void themPhanTu(int a[], int *n, int x, int pos) {
    for (int i = *n; i > pos; i--) a[i] = a[i-1];
    a[pos] = x; (*n)++;
}

void suaPhanTu(int a[], int n, int pos, int value) {
    if (pos >= 0 && pos < n) a[pos] = value;
}

void xoaPhanTu(int a[], int *n, int pos) {
    for (int i = pos; i < *n-1; i++) a[i] = a[i+1];
    (*n)--;
}

void sapXepTang(int a[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (a[i] > a[j]) {
                int t = a[i]; a[i] = a[j]; a[j] = t;
            }
}

void sapXepGiam(int a[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (a[i] < a[j]) {
                int t = a[i]; a[i] = a[j]; a[j] = t;
            }
}

int timKiemTuyenTinh(int a[], int n, int x) {
    for (int i = 0; i < n; i++) if (a[i] == x) return i;
    return -1;
}

int timKiemNhiPhan(int a[], int n, int x) {
    int l = 0, r = n-1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) return m;
        else if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int main() {
    int a[100], n = 0, chon;
    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap mang\n2. Hien thi\n3. Them\n4. Sua\n5. Xoa\n6. Sap xep\n7. Tim kiem\n8. Thoat\nChon: ");
        scanf("%d", &chon);
        switch (chon) {
            case 1: nhapMang(a, &n); break;
            case 2: hienThi(a, n); break;
            case 3: {int x, p; printf("Nhap x va vi tri: "); scanf("%d%d", &x, &p); themPhanTu(a, &n, x, p);} break;
            case 4: {int p, v; printf("Nhap vi tri va gia tri moi: "); scanf("%d%d", &p, &v); suaPhanTu(a, n, p, v);} break;
            case 5: {int p; printf("Nhap vi tri can xoa: "); scanf("%d", &p); xoaPhanTu(a, &n, p);} break;
            case 6: {char c; printf("a. Giam\nb. Tang\nChon: "); scanf(" %c", &c); if (c=='a') sapXepGiam(a,n); else sapXepTang(a,n);} break;
            case 7: {char c; int x; printf("Nhap gia tri can tim: "); scanf("%d", &x); printf("a. Tuyen tinh\nb. Nhi phan\nChon: "); scanf(" %c", &c); int p = (c=='a')?timKiemTuyenTinh(a,n,x):timKiemNhiPhan(a,n,x); if (p!=-1) printf("Tim thay tai %d\n",p); else printf("Khong tim thay!\n");} break;
            case 8: printf("Tam biet!\n"); break;
            default: printf("Khong hop le!\n");
        }
    } while (chon != 8);
    return 0;
}
