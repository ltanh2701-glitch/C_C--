
#include <stdio.h>
#include <math.h>

struct Ellipse 
{
    float x;
    float y;
    float R1;
    float R2;
    float chu_vi;
    float dien_tich;
};
void nhap(Ellipse *e);
void xuat(Ellipse e);
void tinh_chu_vi_dien_tich(Ellipse *e);
int kiem_tra_goc_toa_do(Ellipse e);

int main() 
{
    Ellipse e;
    printf("1.Nhap cac thong tin hinh Ellipse: \n");
    nhap(&e);
    printf("\n-------------------------------------------------------\n");
    printf("\n2.Tinh chu vi & ddien tich cua hinh Ellipse: ");
    tinh_chu_vi_dien_tich(&e);
    xuat(e);
    if (kiem_tra_goc_toa_do(e)) 
	{
        printf("--> Hinh ellipse vua nhap co tam nam o goc toa do.\n");
    } else {
        printf("--> Hinh ellipse vua nhap khong co tam nam o goc toa do.\n");
    }
    return 0;
}

void nhap(Ellipse *e) 
{
    printf("    Nhap hoanh do tam: ");scanf("%f", &e->x);
    
    printf("    Nhap tung do tam: ");scanf("%f", &e->y);
    
    printf("    Nhap ban kinh R1: ");scanf("%f", &e->R1);
    
    printf("    Nhap ban kinh R2: ");scanf("%f", &e->R2);
    
}

void xuat(Ellipse e) 
{
    printf("\n    Hoanh do tam: %f\n", e.x);
    printf("    Tung do tam: %f\n", e.y);
    printf("    Ban kinh R1: %f\n", e.R1);
    printf("    Ban kinh R2: %f\n", e.R2);
    printf("--> Chu vi: %f\n", e.chu_vi);
    printf("--> Dien tich: %f\n", e.dien_tich);
    printf("\n");
}

void tinh_chu_vi_dien_tich(Ellipse *e) 
{
    e->chu_vi = 2 * M_PI * sqrt((e->R1 * e->R1 + e->R2 * e->R2) / 2);
    e->dien_tich = M_PI * e->R1 * e->R2;
}

int kiem_tra_goc_toa_do(Ellipse e) 
{
    if (e.x == 0 && e.y == 0) 
	{
        return 1;
    } else 
	{
        return 0;
    }
}
