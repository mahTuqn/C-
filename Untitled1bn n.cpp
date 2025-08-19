#include <stdio.h>

#define ROWS 5
#define COLS 3
#define POWER_ODD_ROW_EVEN_COL 10
#define POWER_EVEN_ROW_ODD_COL 20
#define POWER_OTHERS 15

// Mảng 2 chiều lưu trạng thái đèn (1: sáng, 0: tắt)
int lights[ROWS][COLS] = {{0}};

// Hàm bật hoặc tắt đèn ở vị trí hàng row, cột col
void toggle_light(int row, int col) {
    lights[row][col] = !lights[row][col];
}

// Hàm tính công suất tiêu thụ của dàn đèn
int calculate_power() {
    int power = 0;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if ((i % 2 == 0 && j % 2 == 0) || (i % 2 != 0 && j % 2 != 0)) {
                power += lights[i][j] * POWER_EVEN_ROW_ODD_COL;
            } else if ((i % 2 != 0 && j % 2 == 0) || (i % 2 == 0 && j % 2 != 0)) {
                power += lights[i][j] * POWER_ODD_ROW_EVEN_COL;
            } else {
                power += lights[i][j] * POWER_OTHERS;
            }
        }
    }
    return power;
}

// Hàm in trạng thái của dàn đè
// Hàm in công suất tiêu thụ của dàn đèn
void print_power_consumption() {
    int power = calculate_power();
    printf("Cong suat tieu thu cua dan den: %d W\n", power);
}

int main() {
    int choice, row, col;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Bat hoac tat den theo hang\n");
        printf("2. Bat hoac tat den theo cot\n");
        printf("3. Bat hoac tat den theo vi tri\n");
        printf("4. Xem cong suat tieu thu cua dan den\n");
        printf("5. Thoat chuong trinh\n");

        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so hang muon thuc hien: ");
                scanf("%d", &row);
                if (row >= 1 && row <= ROWS) {
                    for (int j = 0; j < COLS; j++) {
                        toggle_light(row - 1, j);
                    }
                } else {
                    printf("Hang khong hop le.\n");
                }
                break;
            case 2:
                printf("Nhap so cot muon thuc hien: ");
                scanf("%d", &col);
                if (col >= 1 && col <= COLS) {
                    for (int i = 0; i < ROWS; i++) {
                        toggle_light(i, col - 1);
                    }
                } else {
                    printf("Cot khong hop le.\n");
                }
                break;
            case 3:
                printf("Nhap hang va cot muon thuc hien (VD: 1 1): ");
                scanf("%d %d", &row, &col);
                if (row >= 1 && row <= ROWS && col >= 1 && col <= COLS) {
                    toggle_light(row - 1, col - 1);
                } else {
                    printf("Vi tri khong hop le.\n");
                }
                break;
            case 4:
                print_power_consumption();
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                return 0;
            default:
                printf("Lua chon khong hop le, vui long chon lai.\n");
                break;
        }

        print_lights_status();
    }

    return 0;
}
