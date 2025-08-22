#include <stdio.h>
#define MAX_DONG 50
#define MAX_COT 100
void NHAPMANG (int a[MAX_DONG][MAX_COT], int n, int m);
void XUATMANG (int a[MAX_DONG][MAX_COT], int n, int m);
void Lietke_DongCot (int a[MAX_DONG][MAX_COT], int n, int m);
int Kiettra_tangtheodong(int a[MAX_DONG][MAX_COT], int n, int m);
void Tong_theodong(int a[MAX_DONG][MAX_COT], int n, int m);
int Tinh_SoluongPTDuong(int a[MAX_DONG][MAX_COT], int dong, int m);
int Tim_Min(int a[MAX_DONG][MAX_COT], int n, int m);
void Hoanvi(int& a, int&b);
void Hoanvi_Cot(int a[MAX_DONG][MAX_COT], int n, int cot1, int cot2);
void Sapxep (int a[MAX_DONG][MAX_COT], int n, int m);
int main()
{
	int a[MAX_DONG][MAX_COT];
	int m, n;
	printf("1. Nhap so dong: "); scanf("%d",&n);
	printf("1. Nhap so cot: "); scanf("%d", &m);
	NHAPMANG(a,n,m);
	printf("--------------------------------------------------------\n");
	printf("2. Xuat Mang:\n");
	XUATMANG(a,n,m);
	printf("--------------------------------------------------------\n");
	printf("3. Liet ke dong bang cot:\n");
	Lietke_DongCot(a,n,m);
	printf("\n--------------------------------------------------------\n");
	printf("4. Kiem tra tang theo dong: ");
	int kt=Kiettra_tangtheodong(a,n,m);
	if (kt==1)
	{
		printf(" CO");
		printf("\n--------------------------------------------------------");
	}
	else
	{
		printf(" KHONG");
		printf("\n--------------------------------------------------------");
	}
	
	printf("\n5. Tong theo dong:");
	Tong_theodong(a,n,m);
	printf("\n--------------------------------------------------------\n");
	int dong;
	printf("\nNhap dong can dem: ");scanf("%d",&dong);
	int dem=Tinh_SoluongPTDuong(a,dong,m);
	
	printf("\n6. So luong so duong tren dong %d la: %d",dong,dem);
	
	int min=Tim_Min(a,n,m);
	printf("\n--------------------------------------------------------");
	printf("\n7. Min: %d",min);
	printf("\n--------------------------------------------------------\n");
	
	int cot1, cot2;
	printf("\n8. HOAN VI COT:");
	printf("\nCot 1: "); scanf("%d",&cot1);
	printf("Cot 2: "); scanf("%d",&cot2);
	Hoanvi_Cot(a,n,cot1,cot2);
	XUATMANG(a,n,m);
	printf("\n--------------------------------------------------------\n");
	printf("\n9. SAP XEP: \n");
	Sapxep(a,n,m);
	XUATMANG(a,n,m);
	return 0;
}
void NHAPMANG (int a[MAX_DONG][MAX_COT], int n, int m)
{
	int i, j;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			printf(" a[%d][%d]: ",i,j);
			scanf("%d", &a[i][j]);
		}
	}
}
void XUATMANG (int a[MAX_DONG][MAX_COT], int n, int m)
{
	int i, j;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			printf("%d\t ",a[i][j]);
		}
		printf("\n");
	}
}
int Kiettra_tangtheodong(int a[MAX_DONG][MAX_COT], int n, int m)
{
	int i, j;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m-1; j++)
		{
			if(a[i][j]>a[i][j+1])
			{
				return 0;
			}
		}
	}
	return 1;
}
void Tong_theodong(int a[MAX_DONG][MAX_COT], int n, int m)
{
	int i, j;
	for (i = 0; i < n; i++)
	{
		int SUM=0; 
		for (j = 0; j < m; j++)
		{
			SUM=SUM+a[i][j];
		}
		printf("\nDong %d, Tong %d", i, SUM);
	}
}
int Tinh_SoluongPTDuong(int a[MAX_DONG][MAX_COT], int dong, int m)
{
	int j;
	int dem=0;
	for (j = 0; j < m; j++)
	{
		if (a[dong][j]>0)
		{
			dem++;
		}
	}
	return dem;
}
int Tim_Min(int a[MAX_DONG][MAX_COT], int n, int m)
{
	int i, j;
	int min=a[0][0];
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			if (a[i][j]<min)
			{
				min=a[i][j];
			}
		}
	}
	return min;
}
void Hoanvi(int& a, int&b)
{
	int c=a;
	a=b;
	b=c;
}
void Hoanvi_Cot(int a[MAX_DONG][MAX_COT], int n, int cot1, int cot2)
{
	int i, j;
	for (i = 0; i < n; i++)
	{
		Hoanvi(a[i][cot1],a[i][cot2]);
	}
}
void Lietke_DongCot (int a[MAX_DONG][MAX_COT], int n, int m)
{
	int d;
	if(n>m)
	{
		d=m;
	}
	else
	{
		d=n;
	}
	int i;
	for(i=0;i<d;i++)
	{
		printf(" %d\t",a[i][i]);
	}
}
void Sapxep (int a[MAX_DONG][MAX_COT], int n, int m)
{
	int i, j, k;
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m-1 ; j++)
		{
			for (k=j+1;k<m;k++)
			{
				if (a[i][j]>a[i][k])
				{
					Hoanvi(a[i][j],a[i][k]);
				}
			}
		}
	}
}
