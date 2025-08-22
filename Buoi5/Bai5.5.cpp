#include <stdio.h>
#define MAX 100
void nhapa(int a[][MAX], int n, int m);
void nhapb(int b[][MAX], int n, int m);
void xuata(int a[][MAX], int n, int m);
void xuatb(int b[][MAX], int n, int m);
void lietKe(int a[][MAX], int b[][MAX], int na, int ma, int nb, int mb);
//void lietKe(int a[][MAX], int n, int m);
void cong(int a[][MAX], int b[][MAX], int na, int ma, int nb, int mb);
void nhan(int a[][MAX], int b[][MAX], int na, int ma, int nb, int mb);

int main() {
    int na, ma, nb, mb;
    int a[MAX][MAX], b[MAX][MAX];
    printf("Nhap so dong cua ma tran A: "); scanf("%d",&na);
    printf("Nhap so cot cua ma tran A: "); scanf("%d",&ma);
    printf("Nhap so dong cua ma tran B: "); scanf("%d",&nb);
    printf("Nhap so cot cua ma tran B: "); scanf("%d",&mb);
    printf("Nhap cac phan tu cho ma tran A:\n");
    nhapa(a, na, ma);
    printf("Nhap cac phan tu cho ma tran B:\n");
    nhapb(b, nb, mb);
    printf("\n-----------------------MA TRAN A--------------------------------------------------------------------\n");
    xuata(a, na, ma);
    printf("\n-----------------------MA TRAN B--------------------------------------------------------------------\n");
    xuatb(b, nb, mb);
    printf("\n-----------------------LIET KE PHAN TU CHI XUAT HIEN 1 TRONG MA TRAN--------------------------------\n");
    lietKe(a,b,na,nb,ma,mb);
    printf("\n------------------------CONG HAI MA TRAN------------------------------------------------------------\n");
    cong(a, b, na, ma, nb, mb);
    printf("\n------------------------NHAN HAI MA TRAN-------------------------------------------------------------\n");
    nhan(a, b, na, ma, nb, mb);
    return 0;
}

void nhapa(int a[][MAX], int n, int m) 
{
    for (int i = 0; i < n; i++) 
	{
        for (int j = 0; j < m; j++) 
		{
            printf("Nhap phan tu a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
}
void nhapb(int b[][MAX], int n, int m) 
{
    for (int i = 0; i < n; i++) 
	{
        for (int j = 0; j < m; j++) 
		{
            printf("Nhap phan tu b[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }
}

void xuata(int a[][MAX], int n, int m) 
{
    printf("Ma tran a:\n");
    for (int i = 0; i < n; i++) 
	{
        for (int j = 0; j < m; j++) 
		{
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}
void xuatb(int b[][MAX], int n, int m) 
{
    printf("Ma tran b:\n");
    for (int i = 0; i < n; i++) 
	{
        for (int j = 0; j < m; j++) 
		{
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }
}
void lietKe(int a[][MAX], int b[][MAX], int na, int ma, int nb, int mb) 
{
	int i, j;
	int C[MAX], D[MAX];
	int n1 = 0, n2 = 0;
	for (i = 0; i < na; i++)
	{
		for (j = 0; j < ma; j++)
		{
			C[n1]=a[i][j];
			n1++;
		}
	}
	for ( i = 0; i < nb; i++)
	{
		for ( j = 0; j < mb; j++)
		{
			D[n2]=b[i][j];
			n2++;
		}
	}
	int kiemtra=1;
	/*
	c: 1 2 3 4 5 6
	d: 1 2 3 9 5 6 
	*/
	for(i = 0; i < n1; i++)
	{
		for ( j = 0; j < n2; j++)
		{
			if (C[i] == D[j])
			{
				kiemtra = 0;
				break;
			}
			else
			kiemtra=1;
		}
		if(kiemtra)
		printf("%d\t",C[i]);
	}
	
	for(i = 0; i < n2; i++)
	{
		for ( j = 0; j < n1; j++)
		{
			if (D[i] == C[j])
			{
				kiemtra = 0;
				break;
			}
			else
			kiemtra=1;
		}
		if(kiemtra)
		printf("%d\t",D[i]);
	}
}
void cong(int a[][MAX], int b[][MAX], int na, int ma, int nb, int mb) 
{
    if (na != nb || ma != mb) 
	{
        printf("\nHai ma tran khong the thuc hien phep cong.\n");
        return ;
    }
    printf("\nTong hai ma tran:\n");
    for (int i = 0; i < na; i++) 
	{
        for (int j = 0; j < ma; j++) 
		{
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

void nhan(int a[][MAX], int b[][MAX], int na, int ma, int nb, int mb) 
{
    if (ma != nb) 
	{
        printf("\nHai ma tran khong the thuc hien phep nhan.\n");
        return;
    }
    printf("\nTich hai ma tran:\n");
    int c[MAX][MAX] = {0};
    for (int i = 0; i < na; i++) 
	{
        for (int j = 0; j < mb; j++) 
		{
            for (int k = 0; k < ma; k++) 
			{
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for (int i = 0; i < na; i++) 
	{
        for (int j = 0; j < mb; j++) 
		{
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}
