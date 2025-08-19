#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll prime[10001]={0};
void solve() {
	for(int i=0;i<=10001;i++) {
		prime[i]=1;
	}
	prime[0]=prime[1]=0;
	for(int i=2;i<=sqrt(10000);i++) {
			for(int j=i*i;j<=10000;j+=i) {
				prime[j]=0;
			}
	}
}
int main() {
	int n;cin>>n;
	ll a[n];
	map<ll,int>mp;
	for(ll&x:a) {
		cin>>x;
	}
	solve();
	for(int i=0;i<n;i++) {
		if(prime[a[i]]) {
			mp[a[i]]++;
		}
	}
	for(auto it:mp) {
		cout<<it.first<<" "<<it.second<<endl;
	}
}