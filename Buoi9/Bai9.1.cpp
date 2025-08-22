#include<stdio.h>
#include<string.h>
#define MAX 100
struct Nhanvien
{
	char Ms[16];
	char Ten[32];
	int Soluong;
	char Xeploai[16];
	int Luong;
};
void Nhap(Nhanvien& nv);
void NhapDS(Nhanvien nvs[], int n);
void Xeploai(Nhanvien& nv);
void XeploaiDS(Nhanvien nvs[], int n);
void Tinhluong(Nhanvien& nv);
void TinhluongDS(Nhanvien nvs[], int n);
void Xuat(Nhanvien nv);
void XuatDS(Nhanvien nvs[], int n);
void LietKe_XuatSac(Nhanvien nvs[], int n);
float Tinh_LuongTB(Nhanvien nvs[], int n);
void Tim_Hoten(Nhanvien nvs[], int n, char htnvct[]);
int Tim_SoLuong(Nhanvien nvs[], int n, int slspct);
void Sapxep_Hoten(Nhanvien nvs[], int n);
int main()
{
	Nhanvien nvs[MAX];
	int n;
	printf("1.Nhap so phan tu: ");scanf("%d", &n);
	NhapDS(nvs, n);
	XeploaiDS(nvs, n);
	TinhluongDS(nvs, n);
	printf("\n4.Danh sach nhan vien: \n");
	XuatDS(nvs, n);
	printf("\n5.Danh sach nhan vien (Xuat Sac): \n");
	LietKe_XuatSac(nvs,n);
	
	float tbluong=Tinh_LuongTB(nvs, n);
	printf("\n6. Luong trung binh la: %1.f", tbluong);
	
	char htnvct[32];
	printf("\n7. Ho ten can tim: ");
	fflush(stdin);
	gets(htnvct);
	printf("\n");
	Tim_Hoten(nvs, n, htnvct);
	
	int slspct;
	printf("\n8. So luong nhan vien can tim: "); scanf("%d",&slspct);
	int dem=Tim_SoLuong(nvs, n, slspct);
	printf("\n--> Tim thay %d", dem);
	
	printf("\n9. Danh sach sau khi sap xep: \n");
	Sapxep_Hoten(nvs, n);
	XuatDS(nvs, n);
	return 0;
}
void Nhap(Nhanvien& nv)
{
	fflush(stdin);
	printf("Ms: "); gets(nv.Ms);
	printf("Ten: "); gets(nv.Ten);
	printf("So san pham: "); scanf("%d", &nv.Soluong);
}
void NhapDS(Nhanvien nvs[], int n)
{
	for(int i=0; i<n; i++)
	{
		printf("Phan tu thu %d \n", i+1);
		Nhap(nvs[i]);
	}
}
void Xeploai(Nhanvien& nv)
{
	if(nv.Soluong>=100)
	{
		strcpy(nv.Xeploai,"XuatSac");
	}
	else if(nv.Soluong>=80)
	{
		strcpy(nv.Xeploai,"Tot");
	}
	else if(nv.Soluong>=60)
	{
		strcpy(nv.Xeploai,"Dat");
	}
	else
	{
		strcpy(nv.Xeploai,"Khong Dat");
	}
}
void XeploaiDS(Nhanvien nvs[], int n)
{
	for(int i=0; i<n; i++)
	{
		Xeploai(nvs[i]);
	 } 
}
void Tinhluong(Nhanvien& nv)
{
	nv.Luong=nv.Soluong*10000;
}
void TinhluongDS(Nhanvien nvs[], int n)
{
	for(int i=0; i<n; i++)
	{
		Tinhluong(nvs[i]);
	}
}
void Xuat(Nhanvien nv)
{
	printf("%s\t%s\t%d\t%s\t%d",nv.Ms,nv.Ten,nv.Soluong,nv.Xeploai,nv.Luong);
}
void XuatDS(Nhanvien nvs[], int n)
{
	for(int i=0; i<n; i++)
	{
		Xuat(nvs[i]);
		printf("\n");
	}
}
void LietKe_XuatSac(Nhanvien nvs[], int n)
{
	for(int i=0; i<n; i++)
	{
		int k=strcmp(nvs[i].Xeploai,"Xuatsac");
		if(k==0)
		{
			Xuat(nvs[i]);
			printf("\n");
		}
	}
}
float Tinh_LuongTB(Nhanvien nvs[], int n)
{
	int s=0;
	for(int i=0; i<n; i++)
	{
		s=s+nvs[i].Luong;
	}
	float tb=(float)s/n;
	return tb;
}
void Tim_Hoten(Nhanvien nvs[], int n, char htnvct[])
{
	int dem=0;
	for(int i=0; i<n; i++)
	{
		int k=strcmp(nvs[i].Ten,htnvct);
		if(k==0)
		{
			Xuat(nvs[i]);
			dem++;
		}
	}
	if(dem==0)
	{
		printf("-->Khong co  nhan vien can tim");
	}
}
int Tim_SoLuong(Nhanvien nvs[], int n, int slspct)
{
	int dem=0;
	for(int i=0; i<n; i++)
	{
		if(nvs[i].Soluong>=slspct)
		{
			dem++;
		}
	}
	return dem;
}
void Sapxep_Hoten(Nhanvien nvs[], int n)
{
	for(int i=0; i<n-1; i++)
	{
		for(int j=i+1; j<n; j++)
		{
			int k=strcmp(nvs[i].Ten, nvs[j].Ten);
			if(k>0)
			{
				Nhanvien t=nvs[i];
				nvs[i]=nvs[j];
				nvs[j]=t;
			}
		}
	}
}
