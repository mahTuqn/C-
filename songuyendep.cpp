#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check(ll n) {
	for(int i=2;i<=sqrt(n);i++) {
		int cnt=0;
		if(n%i==0) {
			while(n%i==0) {
				cnt++;
				n/=i;
			}
			if(n>=3) {
				return true;
			}
		}
	}
	return false;
}
int main() {
	ll n;cin>>n;
	if(check(n)) {
		cout<<"YES"<<endl;
	}
	else  {
		cout<<"NO"<<endl;
	}
}