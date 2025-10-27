#include<stdio.h>

int main(){
	int a, b;
	printf("vui long nhap vao mot so nguyen: ");
	scanf("%d", &a);
	if(a % 3 == 0){
		printf("so vua nhap chia het cho 3 \n");
	} 
	if(a % 5 == 0){
		printf("so vua nhap chia het cho 5 \n");
	}
	printf("nhap so chia het cho ca 3 va 5: ");
	scanf("%d", &b);
	if(b % 3 == 0 || b % 5 == 0){
		printf("so vua chia het cho 3 va 5 \n");
	}
	return 0;
}
