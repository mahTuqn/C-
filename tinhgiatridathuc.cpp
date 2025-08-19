#include<bits/stdc++.h>
using namespace std;
using ll=long long;
// a(n-1)*x^(n-1)+a(n-2)*x^(n-2)+...+a0
const int MOD=1000000007;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,x;cin>>n>>x;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		ll res=0,lt=1;
		for(int i=n-1;i>=0;i--) {
			res+=a[i]*lt;
			res%=MOD;
			lt*=x;
			lt%=MOD;
		}
		cout<<res<<endl;
	}
}