#include<stdio.h>
#include<math.h>
//Bai2.4
int main()
{
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	if(n<2)
	{
		printf("So nguyen duong %d khong phai so nguyen to\n",n);
		return 0;
	}
	int cnt=0;
	for(int i=2;i<=sqrt(n);i++)
	{
		if(n%i==0)
		{
			cnt++;
		}
	}
	if(cnt==0)
	{
		printf("%d la so nguyen to\n",n);
	}
	else 
	{
		printf("%d khong phai la so nguyen to\n",n);
	}
	
	return 0;
}
