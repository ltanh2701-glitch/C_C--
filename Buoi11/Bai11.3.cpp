#include <stdio.h>
#include <string.h>
#define MAX 100
struct QLTS
{
	char MS[MAX];
	char Hoten[MAX];
	float Diemtoan;
	float Diemvan;
	char kq[MAX];
};
void Nhap(QLTS& ts);
void NhapDS(QLTS tss[], int n);
void KQ(QLTS& ts);
void KQDS(QLTS tss[], int n);                                                                                                                                                                                                                                                                                     
void Xuat(QLTS ts);
void XuatDS(QLTS tss[], int n);
float TinhtbChung(QLTS tss[], int n);
void Sapxep(QLTS tss[], int n);
int main()
{
	QLTS tss[MAX];
	int n;
	printf("Nhap so luong thi sinh: ");
	scanf("%d", &n);
	NhapDS(tss,n);
	
	printf("\n----------------------------------------\n");
	printf("\nDanh sach cac thi sinh la: ");
	KQDS(tss,n);
	XuatDS(tss,n);
	printf("\n----------------------------------------\n");
	float tbc=TinhtbChung(tss,n);
	printf("\nTrung binh chung la: %f",tbc);
	TinhtbChung(tss,n);
	
	printf("\n----------------------------------------\n");
	printf("\nDanh sach thi sinh sau khi sap xep la:");
	Sapxep(tss,n);
	XuatDS(tss,n);
	return 0;
}
void Nhap(QLTS& ts)
{
	fflush(stdin);
	printf("\nMS: "); gets(ts.MS);
	printf("Ho va ten: "); gets(ts.Hoten);
	printf("Nhap diem toan: ");scanf("%f",&ts.Diemtoan);
	printf("Nhap diem van: ");scanf("%f",&ts.Diemvan);
}
void NhapDS(QLTS tss[], int n)
{
	for (int i=0;i<n;i++)
	{
		printf("\nNhap thong tin thi sinh thu %d: ",i+1);
		Nhap(tss[i]);
	}
}
void KQ(QLTS& ts)
{
	float tb=(ts.Diemtoan+ts.Diemvan)/2;
	if(tb>=9)
	{
		strcpy(ts.kq,"XuatSac");
	}
	else if(tb>=7)
	{
		strcpy(ts.kq,"Kha");
	}
	else if(tb>=5)
	{
		strcpy(ts.kq,"TrungBinh");
	}
	else
	{
		strcpy(ts.kq,"Yeu");
	}
	
}

void KQDS(QLTS tss[], int n)
{
	for (int i=0;i<n;i++)
	{
		KQ(tss[i]);
	}
}

void Xuat(QLTS ts)
{
	printf("\n%s      %s      %f      %f       %s",ts.MS,ts.Hoten,ts.Diemtoan,ts.Diemvan,ts.kq);
}
void XuatDS(QLTS tss[], int n)
{
	for (int i=0;i<n;i++)
	{
		Xuat(tss[i]);
		printf("\n");
	}
}
float TinhtbChung(QLTS tss[], int n)
{
	float s=0;
	for(int i=0; i<n; i++)
	{
		s+=(tss[i].Diemtoan+tss[i].Diemvan)/2;
	}
	float tbc=s/n;
	return tbc;
}
void Sapxep(QLTS tss[], int n)
{
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1; j<n; j++)
		{
			int k=strcmp(tss[i].Hoten,tss[j].Hoten);
			if(k>0)
			{
				QLTS t=tss[i];
				tss[i]=tss[j];
				tss[j]=t;
			}
		}
	}
}
