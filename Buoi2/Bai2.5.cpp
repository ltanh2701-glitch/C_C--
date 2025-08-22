#include<stdio.h>
#include<math.h>
//Bai2.5
int main()
{
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	int can=sqrt(n);
	if(can*can==n)
	{
		printf("%d la so chinh phuong\n",n);
	}
	else printf("%d khong phai la so chinh phuong\n",n);
	return 0;
}
