#include <stdio.h>
int main() {
    int n;
 do {
        printf("nhap n: ");
        scanf("%d", &n);

        if (n < 0 || n > 100) {
            printf("So n khong hop le vui long nhap lai!\n");
        }
    } while (n < 0 || n > 100);

    printf("So tu nhien la: %d\n", n);

    return 0;
}

