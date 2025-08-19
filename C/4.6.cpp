#include <stdio.h>
#include <string.h>

int main() {
    int stt;
    char date[20], class_name[20], subject_name[50], start_time[10], end_time[10];

    printf("Nhap STT: ");
    scanf("%d", &stt);
    getchar();

    printf("Nhap Ngay (dd/mm/yyyy): ");
    fgets(date, sizeof(date), stdin);
    date[strcspn(date, "\n")] = 0; 

    printf("Nhap Ten lop: ");
    fgets(class_name, sizeof(class_name), stdin);
    class_name[strcspn(class_name, "\n")] = 0;

    printf("Nhap Ten mon hoc: ");
    fgets(subject_name, sizeof(subject_name), stdin);
    subject_name[strcspn(subject_name, "\n")] = 0;

    printf("Nhap Gio bat dau: ");
    fgets(start_time, sizeof(start_time), stdin);
    start_time[strcspn(start_time, "\n")] = 0;

    printf("Nhap Gio ket thuc: ");
    fgets(end_time, sizeof(end_time), stdin);
    end_time[strcspn(end_time, "\n")] = 0;

    printf("\n***************************************************************\n");
    printf("| STT |     Ngay       |  Ten Lop  |      Ten Mon Hoc      | Bat Dau | Ket Thuc |\n");
    printf("***************************************************************\n");
    printf("| %-3d | %-14s | %-9s | %-21s | %-7s | %-8s |\n", stt, date, class_name, subject_name, start_time, end_time);
    printf("***************************************************************\n");

    return 0;
}
