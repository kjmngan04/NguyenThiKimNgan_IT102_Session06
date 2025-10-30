#include<stdio.h>

int main(){
	int N, sum = 0, i;
	printf("Nhap mot so nguyen duong: ");
	scanf("%d", &N);
	
	if(N<=0){
		printf("Khong hop le \n");
	    return 1;
		}
	for(i = 1; i <= N ;i++){
		sum += i ;
		
	}
	printf("Tong: %d\n", sum);
		
	
	return 0;
}
