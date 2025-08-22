#include<stdio.h>
#include<math.h>
#define MAX 100
struct Hinhchunhat
{
	float Cd;
	float Cr;
	float Cv;
	float Dt;
};
void Nhap(Hinhchunhat &hcn);
void Nhap_ds(Hinhchunhat hcn[], int n);
void Xuat(Hinhchunhat hcn);
void Xuat_ds(Hinhchunhat hcn[], int n);
float CV(Hinhchunhat &hcn);
float CV_DS(Hinhchunhat hcn[], int n);
float DT(Hinhchunhat &hcn);
float DT_DS(Hinhchunhat hcn[], int n);
void Lietke(Hinhchunhat hcn[], int n);
void Sapxep(Hinhchunhat hcn[], int n);
int main()
{
	Hinhchunhat hcn[MAX];
	int n;
	printf ("1. Nhap so phan tu: ");scanf ("%d", &n);
	Nhap_ds(hcn,n);
	CV_DS(hcn,n);
	DT_DS(hcn,n);
	
	printf("\n3. Thong tin cac phan tu: \n");
	Xuat_ds(hcn,n);
	printf("\-------------------------------------------------\n");
	printf("\n4. Hinh chu nhat co DT = CV: \n");
	Lietke(hcn,n);
	printf("\-------------------------------------------------\n");
	printf("\n\n5. Sau khi sap xep: \n");
	Sapxep(hcn,n);
	Xuat_ds(hcn,n);
	return 0;
}
void Nhap(Hinhchunhat &hcn)
{	
	printf("\nNhap chieu dai: ");scanf("%f",&hcn.Cd);
	printf("Nhap chieu rong: ");scanf("%f",&hcn.Cr);
	printf("\-------------------------------------------------\n");
}
void Nhap_ds(Hinhchunhat hcn[], int n)
{
	for (int i=0; i<n; i++)
	{
		printf("Hinh vuong thu %d", i);
		Nhap(hcn[i]);
	}
}
void Xuat(Hinhchunhat hcn)
{
	printf ("%.1f\t%.1f\t%.1f\t%1.f\t", hcn.Cd, hcn.Cr, hcn.Cv, hcn.Dt);
}
void Xuat_ds(Hinhchunhat hcn[], int n)
{
	for (int i=0; i<n; i++)
	{
		Xuat(hcn[i]);
		printf ("\n");
	}
}
float CV(Hinhchunhat &hcn)
{
	hcn.Cv = (hcn.Cd + hcn.Cr)* 2;
}
float CV_DS(Hinhchunhat hcn[], int n)
{
	for (int i=0;i<n;i++)
	{
		CV(hcn[i]);
	}
}
float DT(Hinhchunhat &hcn)
{
	hcn.Dt = hcn.Cd * hcn.Cr;
}
float DT_DS(Hinhchunhat hcn[], int n)
{
	for (int i=0; i<n; i++)
	{
		DT(hcn[i]);
	}
}
void Lietke(Hinhchunhat hcn[], int n)
{
	int dem=0;
	for (int i=0;i<n;i++)
	{
		if (hcn[i].Cv == hcn[i].Dt)
		{
			Xuat(hcn[i]);
			printf("\n");
			dem++;
		}
	}
	if (dem==0)
	{
		printf("-->Khong co hinh chu nhat co CV=DT!");
	}
}
void Sapxep(Hinhchunhat hcn[], int n)
{
	for (int i=0;i<n-1;i++)
	{
		for (int j=i+1;j<n;j++)
		if (hcn[i].Dt > hcn[j].Dt)
		{
			Hinhchunhat k= hcn[i];
			hcn[i]=hcn[j];
			hcn[j]=k;
		}
	}
}
