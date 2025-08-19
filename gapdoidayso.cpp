#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int solve(int n,int k) {
	int tmp=pow(2,n-1);
	if(k==tmp) {
		return n;
	}
	else if(k>tmp) {
		return solve(n-1,k-tmp);
	}
	else {
		return solve(n-1,k);
	}
}
int main() {
	int n,k;cin>>n>>k;
	cout<<solve(n,k)<<endl;
}