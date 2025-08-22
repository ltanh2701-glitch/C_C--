#include<stdio.h>
#define MAX 100
struct phanso
{
	int Tu,Mau;
};
void nhap(phanso& p);
void nhapDS(phanso ps[], int n);
void xuat(phanso p);
void xuatDS(phanso ps[], int n);
void chuanhoa(phanso& p);
void chuanhoaDS(phanso ps[], int n);
int UCLN(int a, int b);
void rutgon(phanso& p);
void rutgonDS(phanso ps[], int n);
phanso tinhtong(phanso ps[], int n);
float giatri(phanso p);
phanso timMin(phanso ps[], int n);
void hoanvi(phanso& pi, phanso& pj);
void sapxep(phanso ps[], int n);
int main()
{
	phanso ps[MAX];
	int n;
	printf("1. nhap so luong: ");
	scanf("%d",&n);
	nhapDS(ps,n);
	printf("\n2.sanh sach phan so: ");
	xuatDS(ps,n);
	
	chuanhoaDS(ps,n);
	printf("\n3.danh sach phan so chuan hoa: ");
	xuatDS(ps,n);
	
	rutgonDS(ps,n);
	printf("\n4.danh sach phan so rut gon: ");
	xuatDS(ps,n);
	
	phanso t=tinhtong(ps,n);
	printf("\n5.tong phan so: ");
	xuat(t);
	
	phanso psMin=timMin(ps,n);
	printf("\n6.phan so min: ");
	xuat(psMin);
	
	sapxep(ps,n);
	printf("\n7.sap xep: ");
	xuatDS(ps,n);
	return 0;
}
void nhap(phanso& p)
{
	printf("tu so: ");
	scanf("%d",&p.Tu);
	do
	{
		printf("mau so: ");
		scanf("%d",&p.Mau);
	}
	while(p.Mau==0);
}
void nhapDS(phanso ps[], int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		printf("phan tu thu %d\n",i);
		nhap(ps[i]);
	}
}
void xuat(phanso p)
{
	printf("%d/%d",p.Tu,p.Mau);
}
void xuatDS(phanso ps[], int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		xuat(ps[i]);
		printf("\t");
	}
}
void chuanhoa(phanso& p)
{
	if(p.Mau<0)
	{
		p.Mau=-p.Mau;
		p.Tu=-p.Tu;
	}
}
void chuanhoaDS(phanso ps[], int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		chuanhoa(ps[i]);
	}
}
int UCLN(int a, int b)
{
	if(b==0)
	{
		return a;
	}else return UCLN(b, a%b);
}

void rutgon(phanso& p)
{
	int ucln=UCLN(p.Tu,p.Mau);
	p.Tu=p.Tu/ucln;
	p.Mau=p.Mau/ucln;
}
void rutgonDS(phanso ps[], int n)
{
	int i;
	for(i=0;i<n;i++)
	{
		rutgon(ps[i]);
	}
}
phanso tinhtong(phanso ps[], int n)
{
	int i;
	phanso pstong={0,1};
	for(i=0;i<n;i++)
	{
		pstong.Tu=pstong.Tu*ps[i].Mau+pstong.Mau*ps[i].Tu;
		pstong.Mau=pstong.Mau*ps[i].Mau;
	}
	chuanhoa(pstong);
	rutgon(pstong);
	return pstong;
}
float giatri(phanso p)
{
	float v=(float)p.Tu/p.Mau;
	return v;
}
phanso timMin(phanso ps[], int n)
{
	phanso psMin=ps[0];
	int i;
	for(i=1;i<n;i++)
	{
		float vMin=giatri(psMin);
		float vi=giatri(ps[i]);
		if(vMin>vi)
		{
			psMin=ps[i];
		}
	}
	return psMin;
}
void hoanvi(phanso& pi, phanso& pj)
{
	phanso t=pi;
	pi=pj;
	pj=t;
}

void sapxep(phanso ps[], int n)
{
	int i,j;
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			float vi=giatri(ps[i]);
			float vj=giatri(ps[j]);
			if(vi>vj);
		}
	}
}
