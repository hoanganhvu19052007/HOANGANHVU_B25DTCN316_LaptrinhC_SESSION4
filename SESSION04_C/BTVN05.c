#include<stdio.h>

int main(){
	int a, b, c;
	printf("moi ban nhap vao so thu nhat: ");
	scanf("%d", &a); 
	printf("moi ban nhap vao so thu hai: ");
	scanf("%d", &b);
	printf("moi ban nhap vao so thu ba: ");
	scanf("%d", &c);
	
	int min = (a < b);
	int max = (a > b);
	if(c >= min && c <= max){
		printf("so thu 3 nam trong khoang giua so thu 1 va so thu 2");
	}else if(a < b < c){
		printf("so thu 3 khong nam trong khoang giua so thu 1 va so thu 2");
	}
	
	return 0;
}
