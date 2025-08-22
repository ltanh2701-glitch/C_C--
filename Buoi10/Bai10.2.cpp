//tap tin du lieu: txt 1 3 5 4 2
#include <stdio.h>
#define MAX 100
int main()
{
	int a[MAX];
	int n=0;
	
	FILE *fid=fopen("dulieu.txt","rt");
	if(fid!=NULL)
	{
		while(!feof(fid))
		{
			fscanf(fid,"%d ",&a[n]);
			n++;
		}
		fclose(fid);
	}
	for(int i=0; i<n; i++)
	{
		printf("%d ",a[i]);
	}
	fid=fopen("ketqua.txt","wt");
	if(fid!=NULL)
	{
		for(int i=0;i<n;i++)
		{
			if(a[i]%2==0)
			{
				fprintf(fid,"%d ",a[i]);
			}
		}
		fprintf(fid, "\n");
		int s=0;
		for(int i=0;i<n;i++)
		{
			s+=a[i];
		}
		fprintf(fid, "%d",s);
		fprintf(fid, "\n");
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
		for(int i=0; i<n; i++)
		{
			fprintf(fid,"%d ",a[i]);
		}
		fclose(fid);
	}
	return 0;
}
