#include <stdio.h>
struct Phanso
{
	int Tu, Mau;
};
void Nhap(Phanso* p);
void Xuat(Phanso p);
void Chuanhoa (Phanso *p);
int UCLN(int a, int b);
void Rutgon(Phanso& p);
Phanso Tong(Phanso p1, Phanso p2);
Phanso Hieu(Phanso p1, Phanso p2);
Phanso Tich(Phanso p1, Phanso p2);
Phanso Thuong(Phanso p1, Phanso p2);
int main()
{
	Phanso p1,p2,psTong,psHieu,psTich,psThuong;
	printf("1. Nhap phan so 1: \n");
	Nhap(&p1);
	printf("---------------------------------------------------\n");
	printf("\n1. Nhap phan so 2: \n");
	Nhap(&p2);
	printf("---------------------------------------------------\n");
	printf("\n3.Phan so sau khi chuan hoa la: ");
	Chuanhoa(&p1);
	Chuanhoa(&p2);
	Xuat(p1);
	Xuat(p2);
	printf("\n---------------------------------------------------\n");
	printf("\n4.Phan so sau khi rut gon la: ");
	Rutgon(p1);
	Rutgon(p2);
	Xuat(p1);
	Xuat(p2);
	printf("\n---------------------------------------------------\n");
	psTong=Tong(p1,p2);
	printf("\n5.Tong cua phan so la: ");
	Rutgon(psTong);
	Xuat(psTong);
	printf("\n---------------------------------------------------\n");
	psHieu=Hieu(p1,p2);
	printf("\n6.Hieu cua phan so la: ");
	Rutgon(psHieu);
	Xuat(psHieu);
	printf("\n---------------------------------------------------\n");
	psTich=Tich(p1,p2);
	printf("\n7.Tich cua phan so la: ");
	Rutgon(psTich);
	Xuat(psTich);
	printf("\n---------------------------------------------------\n");
	psThuong=Thuong(p1,p2);
	printf("\n8.Thuong cua phan so la: ");
	Rutgon(psThuong);
	Xuat(psThuong);
	return 0;
}
void Nhap(Phanso* p)
{
	printf("Tu so: "); scanf("%d",&p->Tu);
	do
	{
		printf("Mau so: "); scanf("%d",&p->Mau);
	}while(p->Mau==0);
}
void Xuat(Phanso p)
{
	printf("(%d/%d)",p.Tu,p.Mau);
}
void Chuanhoa (Phanso *p)
{
	if (p->Mau<0)
	{
		p->Tu = -p->Tu;
		p->Mau = -p->Mau;
	}
}
int UCLN(int a, int b)
{
	if(b==0)
	{
		return a;
		
	}
	else return UCLN (b, a%b);
}
void Rutgon(Phanso& p)    //khong return boi vi da co tham chieu roi
{
	int ucln=UCLN(p.Tu,p.Mau);
	p.Tu=p.Tu/ucln;
	p.Mau=p.Mau/ucln;
}
Phanso Tong(Phanso p1, Phanso p2) 
{
    Phanso tong;
    tong.Tu = p1.Tu * p2.Mau + p2.Tu * p1.Mau;
    tong.Mau = p1.Mau * p2.Mau;
    return tong;
}

Phanso Hieu(Phanso p1, Phanso p2) 
{
    Phanso hieu;
    hieu.Tu = p1.Tu * p2.Mau - p2.Tu * p1.Mau;
    hieu.Mau = p1.Mau * p2.Mau;
    return hieu;
}
Phanso Tich(Phanso p1, Phanso p2)
{
	Phanso psTich;
	psTich.Tu=p1.Tu*p2.Tu;
	psTich.Mau=p1.Mau*p2.Mau;
	return psTich;
}
Phanso Thuong(Phanso p1, Phanso p2)
{
	Phanso psThuong;
	psThuong.Tu=p1.Tu*p2.Mau;
	psThuong.Mau=p1.Mau*p2.Tu;
	return psThuong;
}
