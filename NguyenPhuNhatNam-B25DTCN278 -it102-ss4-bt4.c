#include<stdio.h>
int main(){
	int number;
	printf("nhap vao thang:  ");
	scanf("%d",&number);
	switch(number){
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			printf("thang vua nhap co 31 ngay ");
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			printf("thang vua nhap co 30 ngay ");
			break;
		case 2:
			printf("thang nay co 28 hoac 29 ngay");
			break;
	}
	return 0;
}
