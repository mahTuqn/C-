#include<bits/stdc++.h>
using namespace std;
int F[501];
int main() {
	int n;cin>>n;
	int sum=n*(n+1)/2;
	int mod=1e9;
	if(sum%2==1) {
		cout<<"0"<<endl;
		return 0;
	}
	else {
		sum/=2;
		F[0]=1;
		int res=0;
		for(int i=1;i<=n;i++) {
			for(int j=sum;j>=1;j--) {
				if(j>=i) {
					F[j]+=F[j-i];
				}
				if(i==n && j==sum) {
					res=F[j-i];
				}
				F[j]%=mod;
			}
		}
		cout<<res<<endl;
	}
}