#include<stdio.h>
int main(){
	int date,month,year;
	printf("ngay =  ");
	scanf("%d",&date);
	printf("thang =  ");
	scanf("%d",&month);
	printf("nam =  ");
	scanf("%d",&year);
	//kiem tra nam nhuan hoac khong nhuan 
	if (year%4==0&&year%100!=0||year%400==0){
		//kiem tra thang 
		if(month>0&&month<=12){
		switch(month){
			case 1:
			case 3:
			case 5:
			case 7:
			case 8:
			case 10:
			case 12:
				//neu ngay thuoc cac thang nay thi kiem tra ngay thuoc tu 1..31 ngay khong
				if(date<=0||date>31){
					printf("ngay khong hop le");
				}else{
					printf("ngay thang nam hop le");
				}
				break;
			case 4:
			case 6:
			case 9:
			case 11:
				//neu ngay thuoc cac thang nay thi kiem tra ngay thuoc tu 1..30 ngay khong
				if(date<=0||date>30){
					printf("ngay khong hop le");
				}else{
					printf("ngay thang nam hop le");
				}
				break;
				//thang 2 chi co 29 ngay neu nam nhuan 
			default:
				if(date<=0||date>29){
					printf("ngay khong hop le");
				}else{
					printf("ngay thang nam hop le");
				}
				break;
			
		}
	}else{
		printf("thang khong hop le");
	}
	}else{
		printf("nam khong hop le");
	}
	return 0;
}
