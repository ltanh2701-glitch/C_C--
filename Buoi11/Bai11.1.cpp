#include<stdio.h>
int main()
{
	int n;
	printf("Nhap n: ");scanf("%d",&n);
	printf("\nCac so le tu 0 den %d la: ", n);
	for (int i=0;i<n;i++)
	{
		if(i%2!=0)
		{
			printf("%d\t",i);
		}
	}
	return 0;
}
