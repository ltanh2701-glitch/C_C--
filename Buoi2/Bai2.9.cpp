#include <stdio.h>
#include<math.h>
//Bai2.9

int main() 
{
    int n,a,m=0,temp=n;
    printf("Nhap vao so nguyen duong n: ");
    scanf("%d",&n);
    while(n>0)
	{
		a=n%10;
    	m=m*10+a;
    	n/=10;
	}
		printf("So dao cua n la: %d",m);
    return 0;
}

