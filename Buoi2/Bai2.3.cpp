#include<stdio.h>
#include<math.h>
//Bai2.3
	
int main()
{
	int n;
	printf("Nhap so tu nhien n: ");
	scanf("%d",&n);
	while(n<0 || n>100)
	{
		printf("So tu nhien ban vua nhap khong hop le\n");
		printf("Moi ban nhap lai\nSo tu nhien n: ");
		scanf("%d",&n);
	}
	printf("So tu nhien ban vua nhap la: %d",n);
	return 0 ;
}
