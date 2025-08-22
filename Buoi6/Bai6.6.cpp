#include <stdio.h>
void nhapMang(int a[][100], int m, int n);
void xuatMang(int a[][100], int m, int n);
void sapXepMang(int a[][100], int m, int n);
void Hoanvicot(int& a, int&b);
void Hoanvihang(int& x, int&y);
int main() {
    int a[100][100], m, n;
    printf("Nhap so hang: ");
    scanf("%d", &m);
    printf("Nhap so cot: ");
    scanf("%d", &n);
    nhapMang(a, m, n);
    printf("Mang vua nhap la:\n");
    xuatMang(a, m, n);
    sapXepMang(a, m, n);
    printf("Mang sau khi sap xep la:\n");
    xuatMang(a, m, n);
    return 0;
}


void nhapMang(int a[][100], int m, int n) 
{
    for(int i = 0; i < m; i++) 
	{
        for(int j = 0; j < n; j++) 
		{
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}

void xuatMang(int a[][100], int m, int n) 
{
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) 
		{
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void Hoanvicot(int& a, int&b)
{
	int c=a;
	a=b;
	b=c;
}
void Hoanvihang(int& x, int&y)
{
	int z=x;
	x=y;
	y=z;
}
void sapXepMang(int a[][100], int m, int n) 
// sap xep theo cot tu trai sang phai
{
    for(int j = 0; j < n; j++) 
	{
        for(int i = 0; i < m - 1; i++) 
		{
            for(int k = i + 1; k < m; k++) 
			{
                if(a[i][j] > a[k][j]) 
				{
                    Hoanvicot(a[i][j],a[k][j]);
                }
            }
        }
    }
//sap xep theo hang tu tren xuong duoi
    for(int i = 0; i < m; i++) 
	{
        for(int j = 0; j < n - 1; j++) 
		{
            for(int k = j + 1; k < m; k++) 
			{
                if(a[i][j] > a[i][k]) 
				{
                    Hoanvihang(a[i][j],a[i][k]);
                }
            }
        }
    }
}
