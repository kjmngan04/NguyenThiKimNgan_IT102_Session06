#include <stdio.h>

int main() {
    int a, b, temp;
    int x, y;

    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);

    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    x = a;
    y = b;

    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }

    int bcnn = (x * y) / a;

    printf("Boi chung nho nhat (BCNN) la: %d\n", bcnn);

    return 0;
}

