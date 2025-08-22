# include <stdio.h>
#include<math.h>
int TongBP (int n);
int main ()
{
	int n;
	printf(" Nhap so nguyen n:"); scanf("%d", &n);
	int s=TongBP(n);
	printf (" Tong Binh Phuong la: %d", s);
	return 0;
}
int TongBP (int n)
{
	int TongBP = 0;
	for (int i=1;i<=n;i++)
	{
		TongBP+=pow(i,2);
	}
	return TongBP;
}
	
