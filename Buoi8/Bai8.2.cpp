//bai8.2
#include<stdio.h>
#include<string.h>
#define MAX 100
struct qlxe
{
	char ten[16];
	char bangso[8];
	char hangsx[16];
	int nam;
	int gia;
}t;
void nhap(qlxe &p);
void nhapDS(qlxe ps[], int n);
void xuat(qlxe &p);
void xuatDS(qlxe ps[], int n);
void lietke(qlxe ps[],int n);
int timvatra(qlxe ps[],char x[],int n);
int tinhtong(qlxe ps[],int n);
void sapxep(qlxe ps[],qlxe t,int n);
int main()
{
	qlxe ps[MAX];
	int n;
	printf("1.nhap so luong xe: ");
	scanf("%d",&n);
	nhapDS(ps,n);
	
	printf("\n2.cac xe vua nhap:");
	xuatDS(ps,n);
	
	printf("\n3.xe sx truoc 2010:");
	lietke(ps,n);
	
	printf("\n4.muon biet so luong cua hang sx: ");
	char x[16];
	scanf("%s",&x);
	int k=timvatra(ps,x,n);
	printf("\nco %d chiec xe hang %s\n",k,x);
	
	int tong=tinhtong(ps,n);
	printf("\n5.tong so tien : %d\n",tong);
	
	printf("\n6.DS xe sau khi sap xep:");
	sapxep(ps,t,n);
	xuatDS(ps,n);

	return 0;
}
void nhap(qlxe &p)
{
	fflush(stdin);
	printf("\nten xe: ");scanf("%s",&p.ten);
	printf("bang so: ");scanf("%s",&p.bangso);
	printf("hang sx: ");scanf("%s",&p.hangsx);
	printf("nam sx: ");scanf("%d",&p.nam);
	printf("gia xe: ");scanf("%d",&p.gia);
}
void nhapDS(qlxe ps[], int n)
{
	
	for(int i=0;i<n;i++)
	{
		printf("xe thu %d :",i);
		nhap(ps[i]);
		
	}
}
void xuat(qlxe &p)
{
	printf("\nten xe: %s",p.ten);
	printf("\nbang so:%s ",p.bangso);
	printf("\nhang sx:%s ",p.hangsx);
	printf("\nnam sx:%d ",p.nam);
	printf("\ngia xe: %d",p.gia);
	printf("\n");
}
void xuatDS(qlxe ps[], int n)
{
	for(int i=0;i<n;i++	)
	{
		xuat(ps[i]);
	}
	
}
void lietke(qlxe ps[],int n)
{
	for(int i=0;i<n;i++	)
	{
		if(ps[i].nam<2010)
		{
			xuat(ps[i]);
		}
	}
}
int timvatra(qlxe ps[],char x[],int n)
{
	int k=0;
	for(int i=0;i<n;i++	)
	{
		int kq= strcmp(ps[i].hangsx,x);
		if(kq==0)
		{
			k++;
		}
    }
	return k;	
}
int tinhtong(qlxe ps[],int n)
{
	int tong=0;
	for(int i=0;i<n;i++	)
	{
		tong=tong+ps[i].gia;
	}
	return tong;
}
void sapxep(qlxe ps[],qlxe t,int n)
{
	int kq;
	
	for(int j=0;j<n-1;j++)
	{
		for(int i=0;i<n-1;i++)
		{
			kq=strcmp(ps[i].bangso,ps[i+1].bangso);
			if(kq>0)
			{
					t=ps[i];
					ps[i]=ps[i+1];
					ps[i+1]=t;
			}
		}
	}
}
