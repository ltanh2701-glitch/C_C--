#include <stdio.h>
#define MAX 100
//nguyen mau ham 
void nhapmang(int a[], int n);
void xuatmang(int a[], int n);
int timx (int a[], int n, int x);
void lietkex(int a[], int n, int x);
void xoaVTK(int a[], int& n , int k);
void dauhieuchiahetcho2 (int a[], int n);
void lietkecacgiatrixy (int a[], int n);
void lietkephantulonhonphantudungliensau(int a[], int n);
void tachmang (int a[], int n, int b[],int &p, int c[], int &l );
void hoanvi(int& x, int& y);
void sapxep (int a[],int n);
int main ()
{
  int a[MAX];
  int n;
  int b[MAX];
  int c[MAX];
  int p=0,l=0;
  printf("1.Nhap vao so phan tu: ");
  scanf("%d", &n);
  nhapmang(a,n);
  printf ("\n--------------------------------------------------------------\n");
  printf("2.Cac phan tu trong mang: ");
  xuatmang(a,n);
  printf ("\n---------------------------------------------------------------\n");
  int x;
  printf("\n3.Nhap x: ");
  scanf("%d", &x);
  printf("\n4.Liet ke:\n");
  int vt=timx(a,n,x);
  if (vt==-1)
  {
  	printf("--->Khong tim thay %d", x);
  }
  else 
  {
  
  	printf("---->  %d la vi tri cua x a[%d]\n",x,vt);
  }
    lietkex(a,n,x);
    printf ("\n---------------------------------------------------------------\n");
    int k;
	printf("\n5.Nhap k: ");
	scanf("%d",&k);
	xoaVTK(a,n,k);
	printf("--->Cac phan tu con lai: ");
	xuatmang(a,n);
	printf ("\n---------------------------------------------------------------\n");
	printf("\n6.Cac phan tu chia het cho 2 la:");
	dauhieuchiahetcho2(a,n);
	printf ("\n---------------------------------------------------------------\n");
	printf("\n7.Cac cap (x;y) <=> x<=y)");  	 
	lietkecacgiatrixy(a,n);
	printf ("\n---------------------------------------------------------------\n");
	printf("\n8.Liet ke phan tu lon hon phan tu dung lien sau (x>y):");
	lietkephantulonhonphantudungliensau(a,n);
	printf ("\n---------------------------------------------------------------\n");
	tachmang(a,n,b,p,c,l);
	printf("\n9.Tach mang vua nhap thanh 2 mang: ");
	printf("\n-->Mang B (chua cac phan tu la so chan):");
	xuatmang(b,p);
	printf("\n-->Mang C (chua cac phan tu la so le):");
	xuatmang(c,l);
	sapxep(a,n);
	printf ("\n---------------------------------------------------------------\n");
	printf("\n10.Cac phan tu sap xep: ");
	xuatmang(a,n);
	return 0;
  }
  
void nhapmang(int a[], int n)
{
	int i;
	for(i=0; i<n; i++)
	{
		printf("Nhap a[%d]: ",i);
		scanf("%d",&a[i]);
	}
}
void xuatmang(int a[], int n)
{
	int i;
	for(i=0; i<n; i++)
	{
		printf("\t %d",a[i]);
	}
}
int timx (int a[], int n, int x)
{
	for(int i=0; i<n; i++)
	{
		if(a[i]==x)
		{
			return i;
			break;
		}
	}
	return -1;
}
void lietkex (int a[], int n, int x)
{
	int dem=0;
	for(int i=0; i<n; i++)
	{
		if(a[i]==x)
		{
			dem++;
		}
	}
	if(dem>0)
	{
		printf("---->  Co %d phan tu bang %d",dem,x);
	}
}
void xoaVTK(int a[], int &n , int k)
{
	if (k<0||k>n)
		return;
	int i;
	for(i=k; i<n-1; i++)
	{
		a[i]=a[i+1];
	}
	n--;
}
void dauhieuchiahetcho2 (int a[], int n)
{
	for(int i=0; i<n; i++)
	{
		if (a[i]%2==0||a[i]%4==0||a[i]%6==0||a[i]%8==0)
		printf("%d\t", a[i]);
		
	}
}
void lietkecacgiatrixy (int a[], int n)
{
		for(int i=0; i<n; i++)
		{
				for(int j=i+1; j<n; j++)
				{
					if(a[i]<=a[j])
					
					printf("\n (%d,%d)",a[i],a[j]);
					
				}
		}
}
void lietkephantulonhonphantudungliensau (int a[], int n)
{
	for(int i=0; i<n-1; i++)
		{
				{
					if(a[i]>a[i+1])
					
					printf("\n (%d,%d)",a[i],a[i+1]);
					
				}
		}
	
}
void tachmang (int a[], int n, int b[], int &p, int c[], int &l )
{
	for (int i=0;i<n;i++)
	{
	    if (a[i]%2==0)
	     {
	 	  b[p]=a[i];
	 	   p++;
	 	//bien nap p
	    }
	    else if (a[i]%2!=0)
		{
		  c[l]=a[i];
		   l++;	
		 } 
	}
}
void hoanvi(int &x, int &y)
{
	int z=x;
	x=y;
	y=z;
}
void sapxep (int a[],int n)
{
	for(int i=0;i<n;i++)
	{
		for (int j=i+1;j<n;j++)
		{
			if (a[i]>a[j])
			{
				hoanvi(a[i],a[j]);
			}
		}
	}
}

