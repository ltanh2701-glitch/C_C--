#include <stdio.h>
#include <math.h>
int main ()
{
	int i, n, j , a, b, c, d, Tong;
	for (i=1; i<=9999; i++)
	{
		a = i/1000;
		b = ( i % 1000) / 100;
		c = ( i % 100) / 10;
		d = ( i % 10);
		
		Tong = a+b+c+d;
		
		if ((Tong % 10) == 9)
		printf ("%d%d%d%d\t", a, b, c ,d); 
	 }
	 return 0; 
 }
