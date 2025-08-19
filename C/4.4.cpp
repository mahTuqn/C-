#include <stdio.h>
#include <string.h>

int main() {
    char title[100];
    char isbn[20];
    float price, total, vat, final_amount;
    int quantity;

    printf("Nhap ten sach: ");
    fgets(title, sizeof(title), stdin);
    title[strcspn(title, "\n")] = 0;  // Loại bỏ ký tự newline

    printf("Nhap ma sach (ISBN): ");
    fgets(isbn, sizeof(isbn), stdin);
    isbn[strcspn(isbn, "\n")] = 0;  // Loại bỏ ký tự newline

    printf("Nhap gia sach: ");
    scanf("%f", &price);

    printf("Nhap so luong mua: ");
    scanf("%d", &quantity);

    total = price * quantity;
    vat = total * 0.05;  // VAT 5%
    final_amount = total + vat;

    printf("********************************************************\n");
    printf("                   BK Bookseller\n");
    printf("********************************************************\n");
    printf("| %-4s | %-15s | %-20s | %-7s | %-7s |\n", "Qty", "ISBN", "Title", "Price", "Total");
    printf("------------------------------------------------------------\n");
    printf("| %-4d | %-15s | %-20s | %-7.2f | %-7.2f |\n", quantity, isbn, title, price, total);
    printf("------------------------------------------------------------\n");
    printf("| %-34s | %-7.2f |\n", "VAT", vat);
    printf("| %-34s | %-7.2f |\n", "You pay", final_amount);
    printf("********************************************************\n");

    return 0;
}
