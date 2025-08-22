#include <stdio.h>
#include <math.h>
//Bai2.6

int main()
{
	int a,b;
	printf("Nhap a: ");
	scanf("%d",&a);
	printf("NHap b: ");
	scanf("%d",&b);
    if(a==0)
	{
    	printf("UCLN la:%d",b);
    	return 0;
	}
    	
    if(b==0)
	{
    	printf("Uoc chung lon nhat la: %d",a);
    	return 0;
	} 
    while(a!=b)
	{
    	if(a>b)
		
		{
    		a-=b;
		}
		else b-=a;
	}
	printf("Uoc chung lon nhat la: %d",a);
		
	

	return 0;
	
}
