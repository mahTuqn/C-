#include<bits/stdc++.h>
using namespace std;
//a^b%m=(a%m)^b%m
int main() {
	int t;cin>>t;
	while(t--) {
		long long res=1;
		long long a,b,m;cin>>a>>b>>m;
		while(b) {
			if(b%2==1) {
				res*=a;
				res%=m;
			}
			b/=2;
			a*=a;
			a%=m;
		}
		cout<<res<<endl;
	}
}