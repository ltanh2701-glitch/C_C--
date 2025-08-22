#include <stdio.h>
int UCLN (int a, int b);
int BCNN (int a, int b);
int main()
{
	int a, b, n, t;
	printf(" Nhap vao so nguyen duong thu nhat:"); scanf(" %d", &a);
	printf(" Nhap vao so nguyen duong thu hai:"); scanf(" %d", &b);
	n = BCNN ( a, b);
	printf (" Boi chung nho nhat la: %d" , n);
}
int UCLN (int a, int b)
{
	if (b==0)
	return a;
	else
	return UCLN (b, a%b);
}
int BCNN (int a, int b)
{
	return (a*b/UCLN(a,b));
}
