#include<bits/stdc++.h>
using namespace std;
int n,k,ok,a[1005];
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=0;
	}
}
void next() {
	int i=n;
	while(i>=1&&a[i]==1) {
		a[i]=0;
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		a[i]=1;
	}
}
int main() {
	cin>>n;
	int w[n+1];
	ok=1;
	for(int i=1;i<=n;i++) {
		cin>>w[i];
	}
	ktao();
	long long ans=INT_MAX;
	while(ok) {
		long long sum1=0,sum2=0;
		for(int i=1;i<=n;i++) {
			if(a[i]==0) {
				sum1+=w[i];
			}
			else {
				sum2+=w[i];
			}
		}
		ans=min(ans,abs(sum1-sum2));
		next();
	}
	cout<<ans<<endl;
} 