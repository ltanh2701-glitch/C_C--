#include <stdio.h>
int main()
{
	int *p;
	int n;
	printf("Nhap n: "); scanf("%d",&n);
	p=&n;
	printf("--> Gia tri cua n la: %d",*p /*hoac thay     *p la n    */);
	return 0;
} 
