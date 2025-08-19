#include<bits/stdc++.h>
using namespace std;
int main() {
	 const int MOD = 1000000007;   
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	long long  sum=0,res=1;
	for(int i=0;i<n;i++) {
		sum+=a[i];
		sum%=MOD;
		res*=a[i];
		res%=MOD;
	}
	cout<<sum<<" "<<res<<endl;
}