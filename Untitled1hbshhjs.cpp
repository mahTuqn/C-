#include <stdio.h>
#include <string.h>

void printStringsAndFindDifference(char *str1, char *str2) {
    printf("Xau 1: %s\n", str1);
    printf("Xau 2: %s\n", str2);

    int len1 = strlen(str1);
    int len2 = strlen(str2);
    int maxLen = (len1 > len2) ? len1 : len2;

    int diffCount = 0;

    printf("Cac ki tu khac nhau:\n");
    for (int i = 0; i < maxLen; i++) {
        if (str1[i] != str2[i]) {
            printf("#");
            diffCount++;
        } else {
            printf("%c", str1[i]);
        }
    }

    printf("\nSo ki tu khac nhau: %d\n", diffCount);
}

int main() {
    char str1[] = "abcdefghijklm";
    char str2[] = "efgh";

    printStringsAndFindDifference(str1, str2);

    return 0;
}
