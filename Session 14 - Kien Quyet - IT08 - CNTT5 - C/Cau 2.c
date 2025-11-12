#include <stdio.h>

int tong(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    printf("Nhap 2 so nguyen: ");
    scanf("%d%d", &a, &b);
    printf("Tong 2 so la: %d\n", tong(a, b));
    return 0;
}
