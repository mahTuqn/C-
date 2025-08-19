#include <stdio.h>

int main() {
    int choice;
    double a, b, result;
    char cont;

    while (1) {
        printf("CHUONG TRINH TINH\n");
        printf("1- Phep cong\n");
        printf("2- Phep tru\n");
        printf("3- Phep nhan\n");
        printf("4- Phep chia\n");
        printf("An phim khac: Thoat\n");
        printf("Moi ban lua chon chuong trinh: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Ban da chon chuong trinh tinh tong\n");
            printf("Nhap so thu 1: ");
            scanf("%lf", &a);
            printf("Nhap so thu 2: ");
            scanf("%lf", &b);
            result = a + b;
            printf("Ket qua: %.2lf\n", result);
        } 
        else if (choice == 2) {
            printf("Ban da chon chuong trinh tinh hieu\n");
            printf("Nhap so thu 1: ");
            scanf("%lf", &a);
            printf("Nhap so thu 2: ");
            scanf("%lf", &b);
            result = a - b;
            printf("Ket qua: %.2lf\n", result);
        } 
        else if (choice == 3) {
            printf("Ban da chon chuong trinh tinh tich\n");
            printf("Nhap so thu 1: ");
            scanf("%lf", &a);
            printf("Nhap so thu 2: ");
            scanf("%lf", &b);
            result = a * b;
            printf("Ket qua: %.2lf\n", result);
        } 
        else if (choice == 4) {
            printf("Ban da chon chuong trinh tinh thuong\n");
            printf("Nhap so thu 1: ");
            scanf("%lf", &a);
            printf("Nhap so thu 2: ");
            scanf("%lf", &b);
            if (b == 0) {
                printf("Loi: Khong the chia cho 0.\n");
            } else {
                result = a / b;
                printf("Ket qua: %.2lf\n", result);
            }
        } 
        else {
            printf("Thoat chuong trinh.\n");
            break;
        }

        printf("Ban co muon tiep tuc chuong trinh?(y/n): ");
        scanf(" %c", &cont);
        if (cont != 'y' && cont != 'Y') {
            break;
        }
    }

    printf("Cam on ban da su dung chuong trinh!\n");
    return 0;
}
