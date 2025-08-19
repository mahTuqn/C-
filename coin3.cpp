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
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=k;j++) {
			if(j>=a[i]) {
				F[j]+=F[j-a[i]];
			}
		}
	}
	cout<<F[k]<<endl;
}