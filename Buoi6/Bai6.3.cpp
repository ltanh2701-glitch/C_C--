#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p;
	p = (int*) malloc (sizeof(int));
	printf("Nhap vung nho con tro tro den: ");scanf("%d",p);
	printf ("--> Gia tri vung nho: %d",*p);
	free(p);
	return 0;
}
