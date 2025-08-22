#include <stdio.h>

float kttg (float a, float b, float c);
float cv (float a, float b, float c);

int main ()
{
	float x,n,a,b,c;
	printf (" nhap canh a: "); scanf("%f",&a);
	printf (" nhap canh b: "); scanf("%f",&b);
	printf (" nhap canh c: "); scanf("%f",&c);
	
	x= kttg (a,b,c);
	
	if ( x == 1 )
	{	
		n = cv ( a,b,c);
	    printf (" --->Tao thanh hinh tam giac co canh: %.2f,%.2f,%.2f", a, b, c);
		printf (" \n Chu vi hinh tam giac: %.2f", n);	
	}
	else
	{
		printf (" khong phai la tam giac nha ban! ", a ,b, c);
	}
	return 0;
}
float kttg (float a, float b, float c)
{
	if ((a+b)>c && (a+c)>b && (b+c)>a)
	   return 1;
	else
	   return 0;
}
float cv (float a, float b, float c)
{
	float n = (a+b+c);
      return n;
}
      
      
