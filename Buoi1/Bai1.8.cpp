#include<stdio.h>
#include<math.h>
//Bai1.8
int main(){
	int n;
	printf("Nhap vao n: ");
	scanf("%d",&n);
	int nguyen=n/6;
	int du=n%6;
	printf("Phan nguyen khi chia %d cho 6 la: %d\n",n,nguyen);
	printf("Phan du khi chia %d cho 6 la: %d\n",n,du);
	return 0;
}
