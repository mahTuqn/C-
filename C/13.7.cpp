#include <stdio.h>
#include <string.h>

void Left(char *word, int shift) {
    int len = strlen(word);
    shift %= len;
    char temp[len + 1];
    for (int i = 0; i < len; i++) {
        temp[i] = word[(i + shift) % len];
    }
    temp[len] = '\0';
    strcpy(word, temp);
}

void Right(char *word, int shift) {
    int len = strlen(word);
    shift %= len;
    char temp[len + 1];
    for (int i = 0; i < len; i++) {
        temp[i] = word[(i - shift + len) % len];
    }
    temp[len] = '\0';
    strcpy(word, temp);
}

int main() {
    char word[100];
    int shift, choice;
    scanf("%s", word);
    scanf("%d", &shift);
    scanf("%d", &choice);

    if (choice == 1) {
        Left(word, shift);
        printf("%s\n", word);
    } else if (choice == 2) {
        Right(word, shift);
        printf("%s\n", word);
    }

    return 0;
}
