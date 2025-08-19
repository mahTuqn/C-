#include <stdio.h>
#include <string.h>
#include <ctype.h>

void encode(char *text, int shift) {
    for (int i = 0; i < strlen(text); i++) {
        if (isalpha(text[i])) {
            char base = islower(text[i]) ? 'a' : 'A';
            text[i] = (text[i] - base + shift) % 26 + base;
        }
    }
}

void decode(char *text, int shift) {
    for (int i = 0; i < strlen(text); i++) {
        if (isalpha(text[i])) {
            char base = islower(text[i]) ? 'a' : 'A';
            text[i] = (text[i] - base - shift + 26) % 26 + base;
        }
    }
}

int main() {
    char text[1000];
    int shift;
    printf("Nhap van ban can ma hoa: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';
    printf("Nhap gia tri buoc dich: ");
    scanf("%d", &shift);
    encode(text, shift);
    printf("Van ban sau khi ma hoa: %s\n", text);
    decode(text, shift);
    printf("Van ban sau khi giai ma: %s\n", text);
    return 0;
}
