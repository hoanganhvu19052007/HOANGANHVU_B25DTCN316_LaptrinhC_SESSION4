#include<stdio.h>

int main(){
	int a, b, c;
	printf("moi ban nhap vao so a:");
	scanf("%d", &a);
	printf("moi ban nhap vao so b:");
	scanf("%d", &b);
	printf("moi ban nhap vao so c:");
	scanf("%d", &c);
	if(a + b > c && a < b + c && a + c > b){
		printf("La 3 canh cua tam giac \n");
	}else{
		printf("Khong phai la ba canh cua tam giac \n");
	}
	return 0;
}
