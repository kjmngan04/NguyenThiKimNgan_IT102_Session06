#include<stdio.h>

int main(){
	
	int i,n;
	for(i = 1 ; i <= 10; i++){
		printf("%d\n",i);
	}
	
	do {
        printf("Nhap mot so duong tu 1 den 10: ");
        scanf("%d", &n);
        if (n < 1 || n > 10) {
            printf("Loi! Vui long nhap lai.\n");
        }
    } while (n < 1 || n > 10);

    printf("\nBang cuu chuong cua %d:\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    printf("\nBang chia cua %d:\n", n);
    for (i = 1; i <= 10; i++) {
        printf("%d / %d = %.2f\n", n, i, n / i);
    }

	

	
	return 0;
}
