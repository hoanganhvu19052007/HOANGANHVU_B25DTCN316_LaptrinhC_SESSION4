#include<stdio.h>

int main(){
	int n;
	printf("xin moi ban nhap vao mot so nguyen:");
	scanf("%d", &n);
	if(n % 2 == 0){
		printf("so vua nhap la so chan");
	}else{
		printf("so vua nhap la so le");
	}
	return 0;
}
