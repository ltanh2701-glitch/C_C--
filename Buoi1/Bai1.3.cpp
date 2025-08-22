#include<stdio.h>
#include<math.h>
//Bai1.3
int main(){
	int a,b;
	printf("Nhap vao a: ");
	scanf("%d",&a);
	printf("Nhap vao b: ");
	scanf("%d",&b);
	int tong=a+b;
	int tich=a*b;
	printf("Tong cua %d va %d la: %d\n",a,b,tong);
	printf("Tich cua %d va %d la: %d",a,b,tich);
	return 0;
}
