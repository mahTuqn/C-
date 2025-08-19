#include <stdio.h>
#include <string.h>
int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar(); 
    char name[100][100], hometown[100][100];
    int age[100];
    for (int i = 0; i < n; i++) {
        printf("Nhap thong tin sinh vien %d:\n", i + 1);
        printf("- Ten: ");
        fgets(name[i], sizeof(name[i]), stdin);
        name[i][strcspn(name[i], "\n")] = '\0';
        printf("- Que quan: ");
        fgets(hometown[i], sizeof(hometown[i]), stdin);
        hometown[i][strcspn(hometown[i], "\n")] = '\0';
        printf("- Tuoi: ");
        scanf("%d", &age[i]);
        getchar();
    }
    printf("\nCac sinh vien da nhap vao:\n");
    printf("*--------------------------------------------------------*\n");
    printf("| %-20s   | %-15s    | %-5s    |\n", "Ten", "Que quan", "Tuoi");
    printf("*--------------------------------------------------------*\n");
    for (int i = 0; i < n; i++) {
        printf("| %-20s   | %-15s    | %-5d    |\n", name[i], hometown[i], age[i]);
    }
    printf("*--------------------------------------------------------*\n");
    return 0;
}
