#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int MOD=1e9+7;
	sort(a,a+n);
	long long sum=0;
	for(int i=0;i<n;i++) {
		sum+=1ll*a[i]*i;
		sum%=MOD;
	}
	cout<<sum<<endl;
}