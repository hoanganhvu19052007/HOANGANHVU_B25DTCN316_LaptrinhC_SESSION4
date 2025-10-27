#include<stdio.h>
int main(){
	int day, month, year;
	printf("moi ban nhap vao ngay: ");
	scanf("%d", &day);
	printf("moi ban nhap vao thang: ");
	scanf("%d", &month);
	printf("moi ban nhap vao nam: ");
	scanf("%d", &year);
	int ketQua = 1;
	
	switch(month){
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			if(day < 1 || day >31 ){
				ketQua = 0;
			}
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			if(day < 1 || day > 30){
				ketQua = 0;
			}
			break;
		case 2:
			if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0){
				if(day < 1 || day > 29)
					ketQua = 0;
				}else{
					if(day < 1 || day > 28){
					}
				}
				break;
			default:
				ketQua = 0;
				printf("vui long nhap thang hop le ,");
		}
	if(year < 1){
		ketQua = 1;
	}	
	
	if(ketQua){
		printf("ket qua hop le \n");
	}else{
		printf("ket qua khong hop le \n");
	}
			
	return 0;
	}

