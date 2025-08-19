#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll prime[100001]={0};
void init() {
	for(int i=0;i<=100000;i++) {
		prime[i]=1;
	}
	prime[0]=0;
	prime[1]=0;
	for(int i=2;i<=sqrt(100000);i++) {
		for(int j=i*i;j<=100000;j+=i) {
			prime[j]=0;
		}
	}
}
int main() {
	init();
	string s;cin>>s;
	int sum=0;
	for(int i=0;i<s.length();i++) {
		if(prime[s[i]-'0']==0) {
			cout<<"NO"<<endl;
			return 0;
		}
		sum+=s[i]-'0';
	}
	if(prime[sum]==0) {
		cout<<"NO"<<endl;
		return 0;
	}
	cout<<"YES"<<endl;
}