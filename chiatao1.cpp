/*#include<bits/stdc++.h>
using namespace std;
int n,k,a[1001],ok;
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=0;
	}
}
void next() {
	int i=n;
	while(i>=1 && a[i]==1) {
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
	ok=1;
	ktao();
	int w[n+1];
	for(int i=1;i<=n;i++) {
		cin>>w[i];
	}
	int ans=INT_MAX;
	while(ok) {
		int sum1=0,sum2=0;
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
}*/

#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int ans=INT_MAX;
	for(int i=0;i<(1<<n);i++) {
		int sum1=0,sum2=0;
		for(int j=0;j<n;j++) {
			if(i&(1<<j)) {
				sum1+=a[j];
			}
			else {
				sum2+=a[j];
			}
		}
		ans=min(ans,abs(sum1-sum2));
	}
	cout<<ans<<endl;
}