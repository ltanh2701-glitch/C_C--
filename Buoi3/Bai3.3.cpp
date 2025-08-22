#include <stdio.h>
#define PI 3.14
float cv (float r);
int main() 
{
    float r;
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);
    float n= cv(r);
    printf("Chu vi cua hinh tron la: %.2f", n);
    return 0;
}
float cv (float r) 
{
    return 2*PI*r;
}
