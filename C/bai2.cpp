#include <stdio.h>
#include <math.h>

// Hàm in thông tin cá nhân
void in() {
    printf("Ho va ten: Le Nhu Bao\n");
    printf("Ma sinh vien: 23010404\n");
    printf("Gioi tinh: Nam\n");
    printf("Lop: Cong nghe thong tin\n");
    printf("De so: 12\n");
}

// Kiểm tra giá trị của x
int check(double x) {
    if (x <= -1 || x >= 1) {
        printf("-1\n");
        return 0;
    }
    return 1;
}

// Hàm tính toán chuỗi ln(1 + x)
void solve() {
    double x;
    while (1) {
        printf("Nhap gia tri x (-1 < x < 1): ");
        scanf("%lf", &x);
        if (check(x)) {
            break;
        }
    }

    double e;
    printf("Nhap gia tri sai so e: ");
    scanf("%lf", &e);

    int n = 1;
    double sum = 0;
    double k = pow(-1, n - 1) * pow(x, n) / n;

    while (fabs(k) > e) {
        sum += k;
        n++;
        k = pow(-1, n - 1) * pow(x, n) / n;
    }

    printf("Ket qua: %.2lf\n", sum);
}

int main() {
    while (1) {
        int t;
        printf("Nhap 1 de in thong tin\nNhap 2 de tinh ln(1 + x)\nLua chon cua ban: ");
        scanf("%d", &t);
        if (t == 1) {
            in();
        } else if (t == 2) {
            solve();
        } else {
            printf("Lua chon khong hop le!\n");
            continue;
        }
        // Hỏi người dùng có muốn tiếp tục không
        printf("Ban co muon tiep tuc khong (1 - co, 0 - khong)? ");
        int c;
        scanf(" %d", &c);  // Thêm khoảng trắng để loại bỏ ký tự xuống dòng
        if (c ==0) {
            break;
        }
        else if(c!=0 && c!=1) {
        	break;
		}
    }

    return 0;
}
