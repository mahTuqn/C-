#include<bits/stdc++.h>
using namespace std;
int n,ok,a[1001];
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
int main() {
	string s;cin>>s;
	n=s.length();
	ok=1;
	ktao();
	while(ok) {
		for(int i=1;i<=n;i++) {
			cout<<s[a[i]-1];
		}
		cout<<endl;
		next();
	}
}
