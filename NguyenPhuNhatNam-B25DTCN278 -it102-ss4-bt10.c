#include<stdio.h>
int main(){
	int a,b,c;
	printf("nhap vao 3 so: ");
	scanf("%d%d%d",&a,&b,&c);
	if(a>=b&&a>=c){
		if(b>=c){
			printf("day thu tu la : %d,%d,%d",c,b,a);
		}else{
			printf("day thu tu la : %d,%d,%d",b,c,a);
		}
	}else if(b>=a&&b>=c){
		if(a>=c){
			printf("day thu tu la : %d,%d,%d",c,a,b);
		}else{
			printf("day thu tu la : %d,%d,%d",a,c,b);
		}
	}else{
		if(a>=b){
			printf("day thu tu la : %d,%d,%d",b,a,c);
		}else{
			printf("day thu tu la : %d,%d,%d",a,b,c);
		}
	}
	
	return 0;
}
