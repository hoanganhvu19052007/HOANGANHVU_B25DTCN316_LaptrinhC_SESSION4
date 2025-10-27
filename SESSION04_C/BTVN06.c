#include<stdio.h>

int main(){
	int a, b;
	printf("nhap chi so cu: ");
	scanf("%d", &a);
	printf("nhap chi so moi: ");
	scanf("%d", &b);
	int c = b - a;
	printf("so dien tieu thu %d \n", c);
	if(200 <= c){
		int d1 = c * 30000;
		printf("so tien dien trong thang la: %d VND \n", d1);
	}else if(150 <= c){
		int d2 = c * 25000;
		printf("so tien dien trong thang la: %d VND \n", d2);
	}else if(100 <= c){
		int d3 = c * 20000;
		printf("so tien dien trong thang la: %d VND \n", d3);
	}else if(50 <= c){
	    int d4 = c *  15000;
		printf("so tien dien trong thang la: %d VND \n", d4);
	}else{
		int d5 = c * 10000;
		printf("so tien dien trong thang la: %d VND \n", d5);
	}
	
	
	return 0;
}
