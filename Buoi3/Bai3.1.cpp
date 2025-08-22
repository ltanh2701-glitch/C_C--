#include <stdio.h>

int ktshh(int n);
int main() 
{
    int n;
    printf("Nhap vao mot so nguyen duong: ");
    scanf("%d", &n);
    int x=ktshh(n);
    if (x==1)
	{
        printf("So vua nhap la so hoan hao!");
    } 
	else 
	{
        printf("So vua nhap khong phai la so hoan hao!");
    }
    return 0;
}
int ktshh(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++) 
	{
        if (n % i == 0) 
		{
            sum += i;
        }
    }
    if ( sum==n)
    return 1;
else
	return 0;
}


