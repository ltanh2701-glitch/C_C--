#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX 64
void xoakitu(char *str);
int main() 
{
  char str[MAX];
  printf("Nhap chuoi: ");gets(str);
  xoakitu(str);
  printf("-->Sau khi xoa ki tu so trong chuoi: %s", str);
  return 0;
}
//Hàm xoá các ký tu là chu so trong chuoi
void xoakitu(char *str) 
{
  int i = 0, j = 0;
  while (str[i]) 
  {
   // Neu ký tu không phai là chu so, sao chép nó vào vi trí j
    if (!isdigit(str[i])) 
	{
      str[j] = str[i];
      j++;
    }
    i++;
  }
  str[j] = '\0';// Ket thúc chuoi bang ký tu NULL
}
