#include <stdio.h>
#include<math.h>
float TongNDPB (int n);
int main()
{
	int n;
	printf (" Nhap so n:"); scanf("%d", &n);
	float tong=TongNDPB(n);
	printf("tong: %f",tong);
	return 0;
}
float TongNDPB (int n)
{
	int i;
	float s= 0;
	for(i=1; i<=n; i++)
	{
		s+=(float)1/pow(i,2);
	}
	return s;
}
