#include <stdio.h>

int timUCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int x = 24, y = 36;
    printf("Hai so la: %d va %d\n", x, y);
    printf("Uoc chung lon nhat la: %d\n", timUCLN(x, y));
    return 0;
}
