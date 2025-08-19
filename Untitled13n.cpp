#include<stdio.h>
#include<ctype.h>

int main() {
    char s[100];
    scanf("%s", s);
    char str=toupper(s);
    printf("%s",str);
    return 0;
}