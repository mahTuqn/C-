#include<bits/stdc++.h>
using namespace std;
// sinh ra to hop chap k cua n
// 123 124 125 134 135 145....
int n,a[1005],ok,k;
void ktao() {
	for(int i=1;i<=k;i++) {
		a[i]=i;
	}
}
void next() {
	int i=k;
	while(i>=1 && a[i]==n-k+i) {
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]++;
		for(int j=i+1;j<=k;j++) {
			a[j]=a[j-1]+1;
		}
	}
}
int main() {
	cin>>n>>k;
	ok=1;
	ktao();
	while(ok) {
		for(int i=1;i<=k;i++) {
			cout<<a[i];
		}
		cout<<endl;
		next();
	}
}