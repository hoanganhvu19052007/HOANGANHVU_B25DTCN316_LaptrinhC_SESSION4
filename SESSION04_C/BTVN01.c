#include<stdio.h>

int main(){
	int n;
	printf("xin moi ban nhap vao mot so nguyen:");
	scanf("%d", &n);
	if(n < 0){
		printf("So vua nhap la so am");
	}else{
		printf("So vua nhap la so duong");
	}
	return 0;
}
