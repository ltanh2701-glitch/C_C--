#include <stdio.h>
int main()
{
	int *p;
	int n;
	p=&n;
	printf("Nhap n: ");scanf("%d",p);
	printf("--> Dia tri cua bien la: %d\n",&n);
	printf("--> Dia tri cua con tro la: %d\n",p);
	printf("--> Gia tri vung con tro tro den: %d",*p);
	return 0;
}
