#include<stdio.h>
#include<math.h>

int main(){
	int a,b,c, choice;
	while(choice != 6){
	printf("1. Nhap ba so nguyen");
	printf("2.Tinh tong ba so nguyen");
	printf("3. Tinh trung binh cong 3 so");
	printf("4. in ra so nho nhat trong ba so");
	printf("5. in ra so lon nhat trong ba so");
	printf("6. ket thuc truong trinh");
	printf("moi lua chon chc nang: ");
	scanf("%d", &choice);
	switch(choice){
		case 1 : {
			printf("Moi nhap a, b , c : ");
			scanf("%d %d %d", &a,&b,&c);
			break;
		}
		case 2 : {
			if(a == 0 && b == 0 && c == 0){
				printf("Vui long nhap ba so truoc !");
			}else{
				printf("Tong ba chu so la: %d !", a + b + c);
			}
			break;
		}
		case 3 : {
			break;
		}
		case 4 : {
			break;
		}
		case 5 : {
			break;
		}
		case 6 : {
			printf("Goodbye !!!");
			break;
		}
		default("Vui long nhap lai");
	}
	}
	printf("Enter");
	return 0;
}

