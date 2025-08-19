#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    printf("Nhap vao ten cua minh: ");
    fgets(name, sizeof(name), stdin);
    size_t len = strlen(name);
    if (len > 0 && name[len - 1] == '\n') {
        name[len - 1] = '\0';
    }
    printf("Chao ban %s\n", name);
    return 0;
}
