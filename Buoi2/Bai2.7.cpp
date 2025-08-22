#include <stdio.h>
//Bai2.7

int main() 
{
    int sum = 0, n;
    while (n<=100) 
	{
        printf("Nhap vao so nguyen: ");
        scanf("%d",&n);
        sum += n;
        if (sum > 100) 
		{
            printf("Tong cac so nguyen da nhap la: %d",sum);
            break;
        }
    }
    return 0;
}
