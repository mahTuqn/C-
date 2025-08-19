#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	int n;cin>>n;
	int k;cin>>k;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	F[0]=1;
	for(int i=1;i<=k;i++) {
		for(int j=1;j<=n;j++) {
			if(i>=a[j]) {
				F[i]+=F[i-a[j]];
			}
		}
	}
	cout<<F[k]<<endl;
}