#include <stdio.h>
#include <ctype.h>

int main() {
    // Khai báo các biến
    int soNgayNamVien;
    float tienThuoc, tienPhauThuat = 0, tongChiPhi, thanhToan;
    char loaiThe;

    // Nhập thông tin bệnh nhân
    printf("Nhap so ngay nam vien: ");
    scanf("%d", &soNgayNamVien);
    
    printf("Nhap so tien thuoc (VND): ");
    scanf("%f", &tienThuoc);
    
    printf("Benh nhan co phau thuat hay khong? (1-Co, 0-Khong): ");
    int coPhauThuat;
    scanf("%d", &coPhauThuat);
    if (coPhauThuat == 1) {
        printf("Nhap so tien phau thuat (VND): ");
        scanf("%f", &tienPhauThuat);
    }

    // Nhập loại thẻ bảo hiểm
    printf("Nhap loai the bao hiem (G-Gold, S-Silver, C-Citizen): ");
    scanf(" %c", &loaiThe); // Dấu cách trước %c để bỏ qua ký tự thừa

    loaiThe = toupper(loaiThe); // Chuyển sang chữ in hoa để xử lý

    // Tính tổng chi phí
    tongChiPhi = soNgayNamVien * 150000 + tienThuoc + tienPhauThuat;

    // Tính số tiền phải thanh toán dựa vào loại thẻ bảo hiểm
    if (loaiThe == 'G') {
        thanhToan = tongChiPhi * 0.3; // Gold chỉ thanh toán 30%
    } else if (loaiThe == 'S') {
        thanhToan = tongChiPhi * 0.5; // Silver chỉ thanh toán 50%
    } else if (loaiThe == 'C') {
        thanhToan = tongChiPhi * 0.7; // Citizen thanh toán 70%
    } else {
        printf("Loai the bao hiem khong hop le.\n");
        return 1; // Thoát chương trình nếu nhập sai
    }

    // In hóa đơn
    printf("\n--- HOA DON VIEN PHI ---\n");
    printf("So ngay nam vien: %d ngay\n", soNgayNamVien);
    printf("Tien thuoc: %.2f VND\n", tienThuoc);
    if (coPhauThuat == 1) {
        printf("Tien phau thuat: %.2f VND\n", tienPhauThuat);
    } else {
        printf("Tien phau thuat: Khong co\n");
    }
    printf("Tong chi phi: %.2f VND\n", tongChiPhi);
    printf("Loai the bao hiem: %s\n", (loaiThe == 'G') ? "Gold" : (loaiThe == 'S') ? "Silver" : "Citizen");
    printf("So tien phai thanh toan: %.2f VND\n", thanhToan);
    printf("-------------------------\n");

    return 0;
}
