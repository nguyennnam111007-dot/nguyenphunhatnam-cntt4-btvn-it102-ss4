#include<stdio.h>
int main(){
	int a,b,c;
	printf("nhap vao 3 canh :");
	scanf("%d%d%d",&a,&b,&c);
	if(a+b>c&&a+c>b&&b+c>a){
		printf("day la tam giac");
	}else{
		printf("day khong phai tam giac");
	}
	return 0;
}
