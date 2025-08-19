#include<bits/stdc++.h>
using namespace std;
int n,a[1000];
int x[1000];
int sum=0,ans=INT_MIN;
int cnt=1;
void ktao() {
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
}
void Try(int i,int pos) {
	for(int j=pos;j<=n;j++) {
		x[i]=a[j];
		sum+=a[j];
		ans=max(ans,sum);
		if(i==n) {
			ans=max(ans,sum);
			cnt++;
			sum=0;
			Try(cnt,cnt);
		}
		else {
			Try(i+1,j+1);
		}
	}
}
int main() {
	cin>>n;
	ktao();
	Try(1,1);
	cout<<ans<<endl;
}