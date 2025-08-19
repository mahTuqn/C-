#include<bits/stdc++.h>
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
bool check() {
	if(a[1]!=1 || a[n]!=0) {
		return false;
	}
	for(int i=1;i<n;i++) {
		if(a[i]==1 && a[i+1]==1) {
			return false;
		}
	}
	return true;
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		ok=1;
		ktao();
		while(ok) {
			if(check()) {
				for(int i=1;i<=n;i++) {
					if(a[i]==1) {
						cout<<"H";
					}
					else {
						cout<<"A";
					}
				}
				cout<<endl;
			}
			next();
		}
	}
}