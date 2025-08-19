#include<bits/stdc++.h> 
using namespace std;
using ll=long long;

int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	sort(a,a+n);
	ll sum=0;
	k=min(n-k,k);
	for(int i=0;i<n;i++) {
		if(i<=k) {
			sum-=a[i];
		}
		sum+=a[i];
	}
	cout<<sum<<endl;
}