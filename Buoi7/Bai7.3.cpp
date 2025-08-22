#include <stdio.h>
#include <math.h>

struct Diem {
    float x;
    float y;
};
void nhap_diem(Diem *d);
void xuat_diem(Diem d);
float tinh_khoang_cach(Diem A, Diem B);
int kiem_tra_tren_truc_hoanh(Diem d);
int kiem_tra_goc_toa_do(Diem d);
int main() 
{
    Diem A, B;
    printf("1.Nhap thong tin cho diem A:\n");
    nhap_diem(&A);
    printf("----------------------------------------------------\n");
    printf("1.Nhap thong tin cho diem B:\n");
    nhap_diem(&B);
    printf("----------------------------------------------------\n");
    printf("2.Thong tin hai diem A, B vua nhap:\n");
    printf("    A = ");
    xuat_diem(A);
    printf("\n    B = ");
    xuat_diem(B);
    printf("\n----------------------------------------------------\n");
    printf("\n3.Khoang cach giua hai diem A, B la: %f\n", tinh_khoang_cach(A, B));
    printf("----------------------------------------------------\n");
    if (kiem_tra_tren_truc_hoanh(A)) 
	{
        printf("4.Diem A nam tren truc hoanh.\n");
    } 
	else if (kiem_tra_tren_truc_hoanh(B)) 
	{
        printf("4.Diem B nam tren truc hoanh.\n");
    } 
	else 
	{
        printf("Khong co diem nao nam tren truc hoanh.\n");
    }
    if (kiem_tra_goc_toa_do(A)) 
	{
        printf("5.Diem A nam o goc toa do.\n");
    } 
	else if (kiem_tra_goc_toa_do(B)) 
	{
        printf("5.Diem B nam o goc toa do.\n");
    } 
	else 
	{
        printf("Khong co diem nao nam o goc toa do.\n");
    }
    return 0;
}
void nhap_diem(Diem *d) 
{
    printf("    Nhap hoanh do: ");
    scanf("%f", &d->x);
    printf("    Nhap tung do: ");
    scanf("%f", &d->y);
}

void xuat_diem(Diem d) 
{
    printf("(%f, %f)", d.x, d.y);
}

float tinh_khoang_cach(Diem A, Diem B) 
{
    return sqrt(pow(A.x - B.x, 2) + pow(A.y - B.y, 2));
}

int kiem_tra_tren_truc_hoanh(Diem d) 
{
    if (d.y == 0) 
	{
        return 1;
    } else 
	{
        return 0;
    }
}

int kiem_tra_goc_toa_do(Diem d) 
{
    if (d.x == 0 && d.y == 0) 
	{
        return 1;
    } else 
	{
        return 0;
    }
}
