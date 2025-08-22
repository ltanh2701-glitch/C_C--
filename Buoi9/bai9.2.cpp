#include <stdio.h>
#define MAX 100
struct Hinhvuong
{
	float canh;
	float cv, dt;
};
void Nhap(Hinhvuong& hv);
void NhapDS(Hinhvuong hvs[], int n);
void TinhCV(Hinhvuong& hv);
void TinhCVDS(Hinhvuong hvs[], int n);
void TinhDT(Hinhvuong& hv);
void TinhDTDS(Hinhvuong hvs[], int n);
void Xuat(Hinhvuong hv);
void XuatDS(Hinhvuong hvs[], int n);
float Tong_CV(Hinhvuong hvs[], int n);
float TBC_DT(Hinhvuong hvs[], int n);
int main ()
{
	Hinhvuong hvs[MAX];
	int n;
	printf("1. Nhap so phan tu: "); scanf("%d", &n);
	NhapDS(hvs,n);
	TinhCVDS(hvs,n);
	TinhDTDS(hvs,n);
	printf("\n2. Danh sach cac hinh: \n");
	XuatDS(hvs,n);
	printf("\-------------------------------------------------\n");
	float tcv=Tong_CV(hvs,n);
	printf("\n4. Tong chu vi la: %.1f", tcv);
	float tbcdt= TBC_DT(hvs,n);
	printf("\n5. Trung binh cong dien tich: %.1f",tbcdt);
	return 0;
}
void Nhap(Hinhvuong& hv)
{
	printf("1. Nhap canh: "); scanf("%f", &hv.canh);
	printf("\-------------------------------------------------\n");
}
void NhapDS(Hinhvuong hvs[], int n)
{
	int i;
	for( i=0; i<n; i++)
	{
		printf("Nhap hinh thu %d: \n", i);
		Nhap(hvs[i]);
	}
}
void TinhCV(Hinhvuong& hv)
{
	hv.cv=hv.canh*4;
}
void TinhCVDS(Hinhvuong hvs[], int n)
{
	int i;
	for( i=0; i<n; i++)
	{
		TinhCV(hvs[i]);
	}
}
void TinhDT(Hinhvuong& hv)
{
	hv.dt=hv.canh*hv.canh;
}
void TinhDTDS(Hinhvuong hvs[], int n)
{
	int i;
	for( i=0; i<n; i++)
	{
		TinhDT(hvs[i]);
	}
}
void Xuat(Hinhvuong hv)
{
	printf("%.1f\t%.1f\t%.1f\t",hv.canh,hv.cv,hv.dt);
}
void XuatDS(Hinhvuong hvs[], int n)
{
	int i;
	for( i=0; i<n; i++)
	{
		Xuat(hvs[i]);
		printf("\n");
	}
}
float Tong_CV(Hinhvuong hvs[], int n)
{
	float s=0;
	int i;
	for( i=0; i<n; i++)
	{
		s+=hvs[i].cv;
	}
	return s;
}
float TBC_DT(Hinhvuong hvs[], int n)
{
	float s=0;
	for(int i=0; i<n; i++)
	{
		s+=hvs[i].dt;
	}
	float tbc=(float)s/n;
	return tbc;
}
