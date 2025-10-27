#include<stdio.h>

int main(){
	int year;
	float n;
	printf("vui long nhap nam sinh: ");
	scanf("%d", &year);
	printf("vui long nhap diem trung binh: ");
	scanf("%f", &n);
	printf("Thong tin sinh vien: \n");
	printf("Nam sinh: %d \n", year);
	if(1900 < year && year <= 2025){
		int a = 2025 - year;
		    if(a >= 18){
		        printf("tuoi cua sinh vien la: %d\n", a);
	}else{
		printf("Nam sinh khong hop le \n");
	}
}
    if(8.0 <= n){
    	printf("Hoc luc: Gioi");
    }else if(6.5 < n){
	    printf("Hoc luc: Kha"); 
    }else if(5.0 < n){
    	printf("Hoc luc: Trung binh");
	}else{
		printf("Hoc luc: Yeu");
	}
	return 0;
}
