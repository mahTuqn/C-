#include<bits/stdc++.h>
using namespace std;
using ll= long long;
ll f[1000001];
int main() {
	int n,k;
	cin>>n>>k;
	f[0]=1;
	for(int i=1;i<=n;i++) {
		f[i]=i*f[i-1];
		f[i]%=10000009;
	}
	cout<<f[n]<<endl;
}