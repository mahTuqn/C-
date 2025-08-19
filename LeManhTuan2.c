#include<stdio.h>
#include<string.h>
#include<math.h>
#include<stdlib.h>
typedef struct {
    char ten[31];
    int nam_sinh;
    float can_nang;
    float chieu_cao;
} ThongTin;
void nhap(ThongTin *a) {
    printf("Nhap ten khach hang: ");
    scanf("%s", a->ten);
    
    printf("Nhap nam sinh: ");
    scanf("%d", &a->nam_sinh);
    
    printf("Nhap can nang (kg): ");
    scanf("%f", &a->can_nang);
    
    printf("Nhap chieu cao (m): ");
    scanf("%f", &a->chieu_cao);
}
int kiemtra(ThongTin a) {
    if (a.nam_sinh < 0 || a.can_nang < 0 || a.chieu_cao < 0) {
        return 0;
    }
    return 1;
}
void dem(ThongTin a[], int n) {
    int thieu_nien = 0, thanh_nien = 0, trung_nien = 0, nguoi_gia = 0;
    for (int i = 0; i < n; i++) {
        int tuoi = 2024 - a[i].nam_sinh;
        if (tuoi >= 11 && tuoi <= 16) {
            thieu_nien++;
        } else if (tuoi >= 17 && tuoi <= 40) {
            thanh_nien++;
        } else if (tuoi >= 41 && tuoi <= 60) {
            trung_nien++;
        } else if (tuoi >= 61) {
            nguoi_gia++;
        }
    }
    printf("Thieu nien: %d\n", thieu_nien);
    printf("Thanh nien: %d\n", thanh_nien);
    printf("Trung nien: %d\n", trung_nien);
    printf("Nguoi gia: %d\n", nguoi_gia);
}
float tinh_BMI(float can_nang, float chieu_cao) {
    return can_nang / pow(chieu_cao, 2);
}
void sap_xep_BMI_giam_dan(ThongTin a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            float BMI1 = tinh_BMI(a[i].can_nang, a[i].chieu_cao);
            float BMI2 = tinh_BMI(a[j].can_nang, a[j].chieu_cao);
            if (BMI1 < BMI2) {
                ThongTin temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
void in_n_khach_hang_BMI_cao_nhat(ThongTin a[], int n, int m) {
    printf("Danh sach %d khach hang co BMI cao nhat:\n", m);
    printf("+-----+------------------+----------+------+\n");
    printf("| STT |       Ten        | Nam sinh | BMI  |\n");
    printf("+-----+------------------+----------+------+\n");
    for (int i = 0; i < m && i < n; i++) {
        float BMI = tinh_BMI(a[i].can_nang, a[i].chieu_cao);
        printf("| %-3d | %-16s | %-8d | %-4.1f |\n", i + 1, a[i].ten, a[i].nam_sinh, BMI);
    }
    printf("+-----+------------------+----------+------+\n");
}

int main() {
    int n;
    printf("Nhap so luong khach hang: ");
    scanf("%d", &n);
    ThongTin danh_sach[n];
    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin cho khach hang thu %d:\n", i + 1);
        nhap(&danh_sach[i]);
        while (!kiemtra(danh_sach[i])) {
            printf("Thong tin khong hop le! Vui long nhap lai:\n");
            nhap(&danh_sach[i]);
        }
    }
    dem(danh_sach, n);
    sap_xep_BMI_giam_dan(danh_sach, n);
    int m;
    printf("\nNhap so luong khach hang co BMI cao nhat can in: ");
    scanf("%d", &m);
    in_n_khach_hang_BMI_cao_nhat(danh_sach, n, m);

    return 0;
}
