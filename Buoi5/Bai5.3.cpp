#include<stdio.h>
#include<string.h>
#define MAX 64
#include <ctype.h>
void doikitu(char*str);
int main()
{
	char str[MAX];
	printf("Nhap chuoi: ");gets(str);
	doikitu(str);
	printf("--->Sau khi chuyen doi: %s", str);
	return 0;
}
void doikitu(char*str)
{
	int i;
	int n=strlen(str);
	strlwr(str);
	for(i=0;i<n;i++)
	{
		if(i==0 || (i>0 && str[i-1]==32))
		{
			if(isalpha(str[i]))
			{
				str[i]-=32;
			}
		}
	}
}

