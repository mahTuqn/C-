#include<stdio.h>
#include<string.h>
#include<ctype.h>
int b11nhap(char c[]) {
	if(strlen(c)<15) {
		return 0;
	}
	if(c[0]!='q'&&c[0]!='Q') {
		return 0;
	}
	int ct=0,ch=0,cs=0,db=0;
	for(int i=0;i<strlen(c);i++) {
		if(islower(c[i])) {
			ct=1;
		}
		else if(isupper(c[i])) {
			ch=1;
		}
		else if(isdigit(c[i])) {
			cs=1;
		}
		else {
			db=1;
		}
	}
	if(ct==0||ch==0||cs==0||db==0) {
		return 0;
	}
	return 1;
}
int dem(char c[]) {
		int ct=0,ch=0,cs=0,db=0;
	for(int i=0;i<strlen(c);i++) {
		if(islower(c[i])) {
			ct++;
		}
		else if(isupper(c[i])) {
			ch++;
		}
		else if(isdigit(c[i])) {
			cs++;
		}
		else {
			db++;
		}
	}
	printf("%d %d %d %d\n",ct,ch,cs,db);
}
int b12(char c[]) {
	char d[strlen(c)];
	int n=0;
	for(int i=0;i<strlen(c);i++) {
		if(islower(c[i])) {
			char x;
			scanf("%c",&x);
			getchar();
			d[n]=x;
			n++;
		}
		else {
			d[n]=c[i];
			n++;
		}
	}
	for(int i=0;i<n;i++) {
		printf("%c",d[i]);
	}
}
int main() {
	char c[100];
	while(1) {
		gets(c);
		if(b11nhap(c)) {
			dem(c);
			b12(c);
			break;
		}
	}
	return 0;
}
