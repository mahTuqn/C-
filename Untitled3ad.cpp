#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

int check(char c[]) {
    int cnt1=0,cnt2=0,cnt3=0,cnt4=0;
    for(int i=0;i<strlen(c);i++) {
        if(islower(c[i])) {
            cnt1=1;
        }
        else if(isupper(c[i])) {
            cnt2=1;
        }
        else if(isalpha(c[i])) {
            cnt3=1;
        }
        else {
            cnt4=1;
        }
    }
    if(cnt1==0 || cnt2==0 || cnt3==0 || cnt4==0 || (c[0]!='q' && c[0]!='Q')) {
        return 0;
    }
    return 1;
}

void b11() {
    int cnt1=0,cnt2=0,cnt3=0,cnt4=0;
    char c[100];
    while(1) {
        fgets(c, sizeof(c), stdin);
        if(check(c)) {
            break;
        }
    }
    for(int i=0;i<strlen(c);i++) {
        if(islower(c[i])) {
            cnt1++;
        }
        else if(isupper(c[i])) {
            cnt2++;
        }
        else if(isalpha(c[i])) {
            cnt3++;
        }
        else {
            cnt4++;
        }
    }
    printf("chu hoa %d\n chu thuong %d\n chu sao %d\n ky tu %d\n",cnt1,cnt2,cnt3,cnt4);
}

void b12() {
    char c[100];
    fgets(c, sizeof(c), stdin);
    for(int i=0;i<strlen(c);i++) {
        if(islower(c[i])) {
            char x;
            scanf(" %c",&x);
			getchar() ;// Đọc một ký tự và bỏ qua dấu xuống dòng
            c[i]=x;
        }
    }
    printf("%s", c);
}

int main() {
    b11();
    printf("\n");
    b12();
    return 0;
}
