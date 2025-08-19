#include<bits/stdc++.h>
using namespace std;
int n,k,ok,a[1001];
void in() {
	for(int i=1;i<=k;i++) {
		cout<<char(a[i]+'A'-1);
	}
	cout<<endl;
}
void Try(int i) {
	for(int j=1;j<=n;j++) {
		a[i]=j;
		if(i==k) {
			in();
		}
		else {
			Try(i+1);
		}
	}
}
int main() {
	char c;cin>>c;
	n=c-'A'+1;
	cin>>k;
	Try(1);
}