#include <stdio.h>
int main(){
	int year,age;
	float score;
	printf("nhap vao so nam: ");			
	scanf("%d",&year);
	printf("nhap vao so diem tb: ");
	scanf("%f",&score);
	age=2025-year;
	if(age<18){
		printf("sinh vien chua du tuoi\n");
 	}
	 else{
	 
	if(year<1900&&year>2025){
		printf("Nam sinh khong hop le");
	}
	if(score<5.0){
		printf("Thong tin sinh vien: \n nam sinh: %d\n tuoi: %d\n Hoc luc: Yeu",year,age);
	}
	else if(score<=6.4){
		printf("Thong tin sinh vien: \n nam sinh: %d\n tuoi: %d\n Hoc luc: Trung binh",year,age);
	}
	else if(score<=7.9){
		printf("Thong tin sinh vien: \n nam sinh: %d\n tuoi: %d\n Hoc luc: Kha",year,age);
	}
	else{
	printf("Thong tin sinh vien: \n nam sinh: %d\n tuoi: %d\n Hoc luc: Gioi",year,age);
	}
}
}
