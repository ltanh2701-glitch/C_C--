#include<stdio.h>
#include<math.h>
// Bai 1.1
int main(){
	char c;
	printf("Nhap vao ky tu: ");
	scanf("%c",&c);
	int n;
	printf("Nhap vao so nguyen: ");
	scanf("%d",&n);
	float f;
	printf("Nhap vao so thuc: ");
	scanf("%f",&f);
	printf("Ky tu: %3c\n",c);
	printf("So nguyen la: %6d\n",n);
	printf("So thuc la: %8.3f\n",f);
	return 0;
}


