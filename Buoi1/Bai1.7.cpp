#include<stdio.h>
#include<math.h>
//Bai1.7
int main(){
	int a,b;
	printf("Nhap vao a: ");
	scanf("%d",&a);
	printf("Nhap vao b: ");
	scanf("%d",&b);
	int tong =pow((a+b),2);
	printf("Gia tri cua bieu thuc la: %d\n",tong);
	return 0;
}
