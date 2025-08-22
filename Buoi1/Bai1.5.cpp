#include<stdio.h>
//bai1.5



int main(){
	float x,y,z;
	printf("Nhap vao x: ");
	scanf("%f",&x);
	printf("Nhap vao y: ");
	scanf("%f",&y);
	printf("Nhap vao z: ");
	scanf("%f",&z);
	float tb=(x+y+z)/3;
	printf("Gia tri trung binh cua %.2f va %.2f va %.2f la: %8.3f\n",x,y,z,tb);
	return 0;
	
}
