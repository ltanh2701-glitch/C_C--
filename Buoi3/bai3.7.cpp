#include <stdio.h>

int UCLN (int a, int b);

int main ()
{
	int a,b, n;
	printf("nhap vao so thu nhat: ");scanf("%d",&a);
	
	printf("nhap vao so thu hai: ");scanf("%d",&b);
	
	n =UCLN(a,b);
	printf("uoc chung lon nhat la: %d ",n);
	return 0;
}
int UCLN (int a, int b)
{
	if( b==0 )
	return a;
	else
	return UCLN (b , a%b);
}
