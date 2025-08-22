#include<stdio.h>
#include<math.h>
#define PI 3.14
//Bai 1.9
int main()
{
	float r;
	printf("Nhap vao ban kinh r: ");
	scanf("%f",&r);
	float chuvi=2*PI*r;
	float dientich=PI*r*r;
	printf("Chu vi hinh tron la: %.2f\n",chuvi);
	printf("Dien tich hinh tron la: %.2f",dientich);
	return 0;
}
