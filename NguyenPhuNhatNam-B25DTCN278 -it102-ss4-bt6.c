#include<stdio.h>
int main(){
	int number_1;
	int number_2;
	int e,cash;
	printf("nhap vao chi so dau thang :  ");
	scanf("%d",&number_1);
	printf("nhap vao chi so cuoi thang :  ");
	scanf("%d",&number_2);
	e=number_2-number_1;
	if (0<=e&&e<50){
		cash=10000*e;
		printf("so tien phai tra thang nay la: %d",cash);
	}else if(50<=e&&e<100){
		cash=15000*e;
		printf("so tien phai tra thang nay la: %d",cash);
	}else if(100<=e&&e<150){
		cash=20000*e;
		printf("so tien phai tra thang nay la: %d",cash);
	}else if (150<=e&&e<200){
		cash=25000*e;
		printf("so tien phai tra thang nay la: %d",cash);
	}else if(200<=e){
		cash=30000*e;
		printf("so tien phai tra thang nay la: %d",cash);
	}
	return 0;
}
