#include <stdio.h>
#include <math.h>
int main()
{
	int n, k=0, sum=0;
	printf("Nhap n: ");scanf("%d", &n);
	printf("Liet ke cac gia tri k so cho 1+2+...+k<n la: ");
	while(sum<n)
	{
		printf("%d  ",k);
		k++;
		sum+=k;
	}
	return 0;
}
