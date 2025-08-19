#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    double x, result;
    char cont;

    while (1) {
        printf("CHUONG TRINH TINH\n");
        printf("1- So pi\n");
        printf("2- So e\n");
        printf("3- sin(x)\n");
        printf("An phim khac: Thoat\n");
        printf("Moi ban lua chon chuong trinh: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Ban da chon chuong trinh 1\n");
            printf("So pi = %.10f\n", M_PI);
        } 
        else if (choice == 2) {
            printf("Ban da chon chuong trinh 2\n");
            printf("So e = %.10f\n", M_E);
        } 
        else if (choice == 3) {
            printf("Ban da chon chuong trinh 3\n");
            printf("Nhap x (do radian): ");
            scanf("%lf", &x);
            result = sin(x);
            printf("sin(%.2lf) = %.10f\n", x, result);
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
