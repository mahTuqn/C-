#include<bits/stdc++.h>
using namespace std;
int n,k,a[1005],ok;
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
bool check() {
	int sum=0;
	for(int i=1;i<=n;i++) {
		sum+=a[i];
	}
	return sum==k;
}
int main() {
	cin>>n>>k;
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
	return 0;
}