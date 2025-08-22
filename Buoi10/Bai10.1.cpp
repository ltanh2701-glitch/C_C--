#include <stdio.h>
#define MAX 100
int main ()
{
	int a[MAX];
	int n;
	printf("Nhap so phan tu: "); scanf("%d",&n);
	for(int i=0; i<n; i++)
	{
		printf("Nhap a[%d]: ", i);scanf("%d", &a[i]);
	}
	FILE *fid=fopen("dulieu.txt","wt");
	if(fid!=NULL)
	{
		for (int i=0; i<n; i++)
		{
			fprintf(fid,"%d ",a[i]);
		}
		fprintf(fid,"\n");
		
		int s=0;
		for (int i=0; i<n; i++)
		{
			s+=a[i];
		}
		fprintf(fid,"%d ",s);
		fprintf(fid,"\n");
		
		int m=a[0];
		for(int i=0; i<n; i++)
		{
			if(m<a[i])
			{
				m=a[i];
			}
		}
		fprintf(fid,"%d ",m);
		fprintf(fid,"\n");
		fclose(fid);
	}
	fid=fopen("dulieu.txt","rt");
	if(fid!=NULL)
	{
		while(!feof(fid))
		{
			int tam=0;
			fscanf(fid,"%d ",&tam);
			printf("%d ",tam);
		}
		fclose(fid);
	}
	for(int i=0;i<n-1; i++)
	{
		for(int j=i+1; j<n; j++)
		{
			if(a[i]>a[j])
			{
				int tam=a[i];
				a[i]=a[j];
				a[j]=tam;
			}
		}
	}
	fid=fopen("dulieu.txt","at");
	if(fid!=NULL)
	{
		for (int i=0; i<n; i++)
		{
			fprintf(fid,"%d ",a[i]);
		}
		fclose(fid);
	}
	
	return 0;
}
