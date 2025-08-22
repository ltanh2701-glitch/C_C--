#include <stdio.h>
#include<math.h>
//Bai2.8

int main() 
{
    for (int x = -10; x <= 10; x++) 
	{
        for (int y = -5; y <= 5; y++) 
		{
            if (2*x + 3*y == 5) 
			{
                printf("Cac cap gia tri la:(%d,%d)\n",x,y);
            }
        }
    }
    return 0;
}

