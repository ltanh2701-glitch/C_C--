#include<stdio.h>
#include<math.h>

//Bai 1.10
int main()
{
	float d,r;
	printf("Nhap vao chieu dai:");
	scanf("%f",&d);
	printf("Nhap vao chieu rong:");
	scanf("%f",&r);
	float chuvi=(d+r)*2;
	float dt=d*r;
	printf("Chu vi la: %f\nDien tich la: %f\n",chuvi,dt);
	return 0; 
}
