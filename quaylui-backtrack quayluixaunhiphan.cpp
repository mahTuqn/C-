#include<bits/stdc++.h>
using namespace std;
//mo hinh thuat toan quay lui
//try(int i) {
//	for(int j=<kha nang 1> ;j<<kha nang m>;j++) {
//		if(<chap nhan kha nang j>) {
//			x[i]=<kha nang j>;
//			if(i==n) {
//				<thong bao cau hinh tim duoc>;
//			}
//			else {
//				try(i+1);
//			}
//		}
//	}
//}
int n,x[100];
void in() {
	for(int i=1;i<=n;i++) {
		cout<<x[i];
	}
	cout<<endl;
}
void Try(int i) {
	for(int j=0;j<=1;j++) {
		x[i]=j;
		if(i==n) {
			in();
		}
		else {
			Try(i+1);
		}
	}
}
int main() {
	cin>>n;
	Try(1);
}
/*#include<bits/stdc++.h>
using namespace std;
int n,ok,a[1001];
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=0;	
	}
}
void next() {
	int i=n;
	while(i>=1 && a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]=1;
	}
}
int main() {
	cin>>n;
	ok=1;
	ktao();
	while(ok) {
		for(int i=1;i<=n;i++) {
			cout<<a[i];
		}
		cout<<endl;
		next();
	}
}*/