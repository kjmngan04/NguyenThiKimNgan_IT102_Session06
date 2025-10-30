#include <stdio.h>

int main() {
    double a, b, result;
    int luaChon;

    printf("Nhap so thu nhat: ");
    scanf("%lf", &a);
    printf("Nhap so thu hai: ");
    scanf("%lf", &b);

    do {
        printf("\n--- MENU ---\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &luaChon);

        switch(luaChon) {
            case 1:
                result = a + b;
                printf("Tong = %.2lf\n", result);
                break;
            case 2:
                result = a - b;
                printf("Hieu = %.2lf\n", result);
                break;
            case 3:
                result = a * b;
                printf("Tich = %.2lf\n", result);
                break;
            case 4:
                if (b != 0) {
                    result = a / b;
                    printf("Thuong = %.2lf\n", result);
                } else {
                    printf("Loi: Khong the chia cho 0!\n");
                }
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai.\n");
        }

    } while(luaChon != 5);

    return 0;
}

