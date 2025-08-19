#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll prime[1000001]={0};
ll p[1000001]={0};
void init() {
	for(int i=0;i<=1000000;i++) {
		prime[i]=1;
	}
	prime[0]=prime[1]=0;
	for(int i=2;i<=sqrt(1000000);i++) {
		for(int j=i*i;j<=1000000;j+=i) {
			prime[j]=0;
		}
	}
	int cnt=0;
	for(int i=0;i<=1000000;i++) {
		if(prime[i]) {
			cnt++;
		}
		p[i]=cnt;
	}
}
int main() {
	init();
	int q;cin>>q;
	while(q--) {
		int l,r;cin>>l>>r;
		cout<<p[r]-p[l-1]<<endl;
	}
}