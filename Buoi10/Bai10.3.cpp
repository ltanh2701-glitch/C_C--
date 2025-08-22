//bai 10.3
#include<stdio.h>
#include<stdlib.h>
struct Sinhvien 
{
	char MS[8];
	char Ten[24];
	int Tuoi;
	float DiemTB;
};
//nguyen mau ham 
void Nhap (Sinhvien *sv);
void Nhapmang (Sinhvien svs[], int n);
void Ghinoidung (Sinhvien svs[], int n, FILE *f);
//ham main
int main()
{
	Sinhvien *psv;
	int n;
	FILE *f;
	char str[64];
	printf("So phan tu: "); scanf("%d", &n);
	psv=(Sinhvien*)calloc(n,sizeof(Sinhvien));
	Nhapmang(psv,n);
	printf("Ten tap tin: "); fflush(stdin);gets(str);
	f=fopen(str,"wb");
	if(f!=NULL)
	{
		Ghinoidung(psv,n,f);
		printf("Ghi xong noi dung tap tin\n");
		fclose(f);
	}
	return 0;
}
//ham nhap mot 
void Nhap (Sinhvien *sv)
{
	fflush(stdin);
	printf("MS: "); gets(sv->MS);
	printf("Ten: "); gets(sv->Ten);
	printf("Tuoi: "); scanf("%d", &sv->Tuoi);
	printf("Diem: "); scanf("%f", &sv->DiemTB);
}
void Nhapmang (Sinhvien svs[], int n)
{
	for (int i=0; i<n; i++)
	{
		Nhap(&svs[i]);
	}
}
//ghi thong tin vao tap tin
void Ghinoidung (Sinhvien svs[], int n, FILE *f)
{
	fwrite(&n,sizeof(n),1,f);
	fwrite(svs,sizeof(Sinhvien),n,f);
}
