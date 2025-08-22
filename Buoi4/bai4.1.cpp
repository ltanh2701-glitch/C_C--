	
#include <stdio.h>
#include<math.h>
#define MAX 100
void nhapmang(int a[], int n);
void xuatmang(int a[], int n);
int tongsole(int a[], int n);
float  trungbinhcong(int a[], int n);
int min (int a[], int n);
int vitrimax(int a[], int n);
int kiemtrasochan (int a[], int n);
void lietkesoduong (int a[], int b);
void lksolonhontbc (int a[], int n);
void lietkechanle (int a[], int n);
int KiemTra_SoNguyenTo(int n);
void LietKe_SoNguyenTo(int a[], int n);
int KTSOCHINHPHUONG(int n);
void LietKe_SoChinhPhuong(int a[], int n);
int main ()
{
	int a[MAX];
	int n;
	printf("1.Nhap vao so phan tu: ");
	scanf("%d",&n);
	nhapmang(a,n);
	printf ("\n---------------------------------------------\n");
	printf ("2.Cac phan tu trong mang: ");
	
	xuatmang(a,n);
	printf ("\n---------------------------------------------\n");
	int s=tongsole(a,n);
	printf("\n3.Tong cac so le trong mang la: %d ",s);
	printf ("\n---------------------------------------------\n");
	float tb=trungbinhcong(a,n);
	printf("\n4.trung cong cac phan tu trong mang la: %.1f", tb);
	printf ("\n---------------------------------------------\n");
	int m=min(a,n);
	printf("\n5.Gia tri nho nhat trong mang la: %d",m);
	printf ("\n---------------------------------------------\n");
	int vtmax=vitrimax(a,n);
	printf("\n6.Vi tri co gia tri lon nhat: %d", vtmax);
	printf ("\n---------------------------------------------\n");
    int kt=kiemtrasochan(a,n);
    printf("\n7.Mang so chan va le: %d",kt);
    kiemtrasochan(a,n);
    
	printf("\n8.So duong trong mang la: ");
	lietkesoduong(a,n);	
	printf ("\n---------------------------------------------\n");
	printf("\n9.Cac phan tu lon hon trung binh cong: ");
	
	lksolonhontbc(a,n);
	printf ("\n---------------------------------------------\n");
	printf("\n10.Liet ke phan tu chan le:\n ");

    lietkechanle(a,n);
    printf ("\n---------------------------------------------\n");
    LietKe_SoNguyenTo(a,n);
    printf ("\n---------------------------------------------\n");
    LietKe_SoChinhPhuong(a,n);
	return 0;
}
void nhapmang(int a[], int n)
{
	for(int i=0;i<n;i++)
	{
		printf("nhap a[%d]: ",i);
		scanf("%d", &a[i]);	
	}
}
void xuatmang(int a[], int n)
{

	for(int i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
    }
}
int tongsole(int a[], int n)
{
	int s=0;
	for(int i=0;i<n;i++)
	if (a[i]%2!=0)
	{
		s+=a[i];
	}
	return s;
}
float  trungbinhcong(int a[], int n)
{
	int tb=0;
	for(int i=0;i<n;i++)
	{
		tb=tb+a[i];
	}
	float TBC=(float)tb/n;
	return TBC;	
}
int min (int a[], int n)
{
	int m=a[0];
	for(int i=0;i<n;i++)
	if (a[i]<m)
	{
		m=a[i];
	}
	return m;
}
int vitrimax(int a[], int n)
{
	int vtmax=0;
	int i;
	for(i=0;i<n;i++)
	{
		if (a[i]>a[vtmax])
		{
			vtmax=i;
		}
	}
	return vtmax;
 } 
int kiemtrasochan (int a[], int n)
{
	int dem=0;
	int i;
	for(i=0;i<n;i++)
	if (a[i]%2==0)
	{
		dem++;
	}
	if(dem==n)
	return 1;
	else return 0;

}
void lietkesoduong (int a[], int n)
{
	int i;
	int flag =0;
	for(i=0;i<n;i++)
	{
		if (a[i]>0)
		{
			printf("%d\t", a[i]);
			flag++;
		}
	}
	if(flag==0)
	{
		printf("==>Khong co so duong trong mang");
		
	} 
}
void lksolonhontbc (int a[], int n)
{
	int i;
	float tb=trungbinhcong(a,n);
	for(i=0;i<n;i++)
	{
		if (a[i]>tb)
		{
			printf("%d\t ",a[i]);
		}
	}
	
}
 
void lietkechanle (int a[], int n)
{
	int i; 
	/*vong lap chan */
	for(i=0;i<n;i++)
	{
		if (a[i]%2==0)
		{
			printf ("%d\t", a[i]); 
		 } 
	}
	printf("\n");
	for(i=0;i<n;i++)
	{
		if (a[i]%2!=0)
		{
			printf ("%d\t", a[i]); 
		 } 
	}
}


int KiemTra_SoNguyenTo(int n)
{
	int nt = 1;
	if (n < 2) 
	return 0; 
	for (int i = 2; i <= sqrt(n); i++)
	    if (n % i == 0)
		{
		   nt = 0;
		   break;	
		}
	return nt;
}
void LietKe_SoNguyenTo(int a[], int n)
{
	printf("\n11.Nhung so nguyen to:");
	
	for (int i = 0; i < n; i++) 
	
	     if (KiemTra_SoNguyenTo(a[i])) 
	     
	        printf("\t %d", a[i]);
		    
} 
int KTSOCHINHPHUONG(int n)
{
	int t;
	t = sqrt(n);
	if (t*t == n)
	    return 1;
	else 
	    return 0; 
		 	
}
void LietKe_SoChinhPhuong(int a[], int n)
{
	printf("\n12.Nhung so chinh phuong:");
	
	for (int i = 0; i < n; i++)
	    if (KTSOCHINHPHUONG(a[i]))
		    printf("\t %d", a[i]); 
}

