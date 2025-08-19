#include <stdio.h>
int main()
{
    const float VAT_RATE = 0.05;
    char tensach[30], masach[20];
    int soluong;
    float gia;
    float VAT, tonggia;
    printf("Ten sach:");
    fflush(stdin);
    gets(tensach);
    printf("ma sach:");
    fflush(stdin);
    gets(masach);
    printf("so luong:");
    scanf("%d", &soluong);
    printf("Gia:");
    scanf("%f", &gia);
    VAT = soluong * gia * VAT_RATE;
    tonggia = (soluong * gia) + VAT;
    printf("\tBK bookseller\n\n");
    printf("\tQty\tISBN\t\tTitle\t\tPrice\n");
    printf("\t%d\t%-15s\t%-15s\t%.2f\t", soluong,masach,tensach,gia);
    printf("\n\n");
    printf("\tVAT: %.2f\n", VAT);
    printf("\tYou Pay: %.2f", tonggia);
    return 0;
}