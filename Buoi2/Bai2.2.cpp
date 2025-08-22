#include<stdio.h>
#include<math.h>
//Bai2.2
int main()
{
	for(int i=100;i<=999;i++)
	{
		int a = i / 100;
        int b = (i % 100) / 10;
        int c = i % 10;
        if ((a * b * c) % 9 == 0)
		{
        	printf("Tich 3 chu so chia het cho 9 la:%d\n ",i);
		}
	}
	return 0;
}
