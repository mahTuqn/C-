#include<bits/stdc++.h>
using namespace std;
int F[1001];
int main() {
	int n;
	cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	F[0]=0;
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		F[i]=a[i];
		for(int j=1;j<i;j++) {
			if(a[i]>a[j]) {
				F[i]=max(F[j]+a[i],F[i]);
			}
		}
		ans=max(ans,F[i]);
	}
	cout<<ans<<endl;
}