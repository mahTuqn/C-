#include<bits/stdc++.h>
using namespace std;
int n,a[1001],ok;
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=i;
	}
}
void next() {
	int i=n-1;
	while(i>=1 && a[i]>a[i+1]) {
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		int j=n;
		while(a[i]>a[j]) {
			j--;
		}
		swap(a[i],a[j]);
		reverse(a+i+1,a+n+1);
	}
}
bool check() {
	for(int i=2;i<=n-1;i++) {
		if(a[i]-a[i-1]==1 || a[i]-a[i+1]==1||a[i-1]-a[i]==1||a[i+1]-a[i]==1) {
			return false;
		}
	}
	return true;
}
int main() {
	cin>>n;
	ok=1;
	ktao();
	while(ok) {
		if(check()) {
			for(int i=1;i<=n;i++) {
				cout<<a[i];
			}
			cout<<endl;
		}
		next();
	}
}