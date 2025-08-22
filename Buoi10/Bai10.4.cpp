//bai 10.4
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
void In(Sinhvien sv);
void Inmang(Sinhvien svs[],int n);
int SoPhanTu(FILE *f);
void DocNoiDung (Sinhvien svs[], int n, FILE *f);
//ham main
int main()
{
	Sinhvien *psv;
	int n;
	FILE *f;
	char str[64];
	printf("Ten tap tin: "); fflush(stdin); gets(str);
	f=fopen(str,"rb");
	if(f!=NULL)
	{
		n=SoPhanTu(f);
		psv=(Sinhvien*)calloc(n,sizeof(Sinhvien));
		DocNoiDung(psv,n,f);
		printf("Noi dung tap tin:\n");
		Inmang(psv,n);
		fclose(f);
	}
	return 0;
}
//in mot 
void In(Sinhvien sv)
{
	printf("%s\t%s\t%d\t%.2f\n",sv.MS,sv.Ten,sv.Tuoi,sv.DiemTB);
}
void Inmang(Sinhvien svs[],int n)
{
	for (int i=0; i<n; i++)
	{
		In(svs[i]);
	}
}
//in n sinh vien 
int SoPhanTu(FILE *f)
{
	int n;
	fread(&n,sizeof(int),1,f);
	return n;
}
//ham doc noi dung 
void DocNoiDung (Sinhvien svs[], int n, FILE *f)
{
	fread(svs,sizeof(Sinhvien),n,f);
}

