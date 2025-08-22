#include<stdio.h>
#include<math.h>
//Bai1.6

int main()
{
	int a,b;
	printf("Nhap vao a: ");
	scanf("%d",&a);
	printf("Nhap vao b: ");
	scanf("%d",&b);
	int tong = pow(a,2)+pow(b,2);
	printf("Tong cua a^2+b^2 la: %d",tong);
	
	return 0;
		
}
