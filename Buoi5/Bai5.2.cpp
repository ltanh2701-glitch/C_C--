#include <stdio.h>
#include <string.h>
#define MAX 64
int Dem_kitu(char str[], char ch);
int Dem_tu(char str[]);
void Lietke_tu (char* str);
void Chuanhoa (char* str);

int main()
{
	char str[MAX];	
	printf("1. Nhap chuoi: ");
	gets(str);
	char ch;
	printf("2. Nhap ki tu: ");scanf("%c", &ch);
	int dem=Dem_kitu(str,ch);
	printf("Chuoi co: %d ki tu\n", dem);
	int demtu=Dem_tu(str);
	printf("Chuoi co: %d tu\n", demtu);
	Lietke_tu(str);
	Chuanhoa(str);
	printf("5. Ket qua sau khi chuan hoa: %s",str);
	return 0;
}
int Dem_kitu(char str[], char ch)
{
	int dem=0;
	int n=strlen(str);
	for (int i=0; i<n;i++)
	{
		if (str[i]==ch)
		{
			dem++;
		}
	}
	return dem;
}
int Dem_tu(char str[])
{
	int dem=0;
	int i;
	int n=strlen(str);
	if (str[0]!=' ')
	{
		dem++;
	}
	for(i=0;i<n-1;i++)
	{
		if(str[i]==' ' && str[i+1])
		{
			dem++;
		}
	}
	return dem;
}
void Lietke_tu(char* str)
{
	printf("3. Cac tu trong chuoi\n");
	char* s=strdup(str);
	char* ps=strtok(s," ");
	while(ps!=NULL)
	{
		printf("%s\n",ps);
		ps=strtok(NULL," ");
	}
}
void Chuanhoa (char* str)
{
	int i;
	int n=strlen(str);
	while(str[0]==' ')
	strcpy(&str[0], &str[1]);
	for(i=0;i<n;i++)
		if(str[i]==' ' && str[i+1])
		{
			strcpy(&str[i], &str[i+1]);
			i--;
		}
	while(str[n-1]== ' ')
	strcpy (&str[n-1], &str[n]);
}
