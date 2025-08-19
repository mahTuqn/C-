#include <stdio.h>
#include <string.h>

int main() {
    char c[100], d[100];
    printf("Nhap chuoi: ");
    fgets(d, sizeof(d), stdin);
    d[strcspn(d, "\n")] = '\0';
    strcpy(c, d);
    char x, y;
    printf("Nhap hai ky tu: ");
    scanf(" %c %c", &x, &y);
    for (int i = 0; i < strlen(c); i++) {
        if (c[i] == x) {
            c[i] = y;
        }
    }
    printf("Chuoi ban dau: %s\n", d);
    printf("Chuoi sau thay the: %s\n", c);

    return 0;
}
