#include <stdio.h>
//nguyen mau ham
int giaithua(int d);
int Cnk(int n, int k);
//ham main
int main() 
{
    int n, k;
    printf("Nhap vao so nguyen duong n: ");scanf("%d", &n);
    printf("Nhap vao so nguyen duong k: ");scanf("%d", &k);
    int C=Cnk (n,k);
    printf(" C (%d,%d)=%d",n,k,C);
    return 0;
}
//tinh n
int Giaithua (int n)
{
	int gt=1;
	int i;
	for (i=1;i<=n;i++)
	{
		gt*=i;
	}
	return gt;
}
//tinh cnk
int Cnk (int n, int k)
{
	return Giaithua(n)/(Giaithua(k)*Giaithua(n-k));
}

