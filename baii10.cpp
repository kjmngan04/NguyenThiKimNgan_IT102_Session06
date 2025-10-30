#include<stdio.h>

int main(){
	//1.khai bao bien n
	int n, reverseN = 0;
	printf("Enter n: ");
	scanf("%d",&n);
	while(n != 0){
		int tmp = n%10;
		reverseN = reverseN * 10 + tmp;
		n/=10;
	}
	while(reverseN != 0){
		int tmp = reverseN % 10;
		printf("%d\t",tmp);
		reverseN /= 10;
	}
	//2.cho nguoi dung nhap vo gia tri n
	//3.khai bao bien reverseN va gan gia tri =gia tri dao nguoc N
	//4.dao nguoc gia tri cua reverseN, va moi lan phan tach dc so nao thi in ra luon so do
}