#include<stdio.h>
#include<stdlib.h>
int main()
{
	float *p1, *p2;
	float fx;
	p1=&fx;
	p2=&fx;
	*p1=100;
	*p2=50;
	
	printf("--> Gia tri fx la: %.2f\n",fx);
	printf("--> Dia chi fx la: %x\n",&fx);
	printf("--> Gia tri cua p1 la: %.2f\n",*p1);
	printf("--> Gia tri cua p2 la: %.2f\n",*p2);
	return 0;
}
