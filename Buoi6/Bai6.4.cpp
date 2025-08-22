#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p;
	p = (int*) malloc (sizeof(int));
	printf("--> Dia chi vung nho con tro tro den: %d\n",p);
	printf ("--> Gia tri vung nho con tro tro den: %d",*p);
	free(p);
	return 0;
}
