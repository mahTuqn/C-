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
int main() {
	cin>>n;
	if(n<=0) {
		return 0;
	}
	ok=1;
	ktao();
	string s[n+1];
	for(int i=1;i<=n;i++) {
		cin>>s[i];
	}
	while(ok) {
		for(int i=1;i<=n;i++) {
			cout<<s[a[i]]<<" ";
		}
		cout<<endl;
		next();
	}
}