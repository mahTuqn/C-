/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	int cnt=INT_MAX,sum=0,l=0;
	for(int i=0;i<n;i++) {
		sum+=a[i];
		while(sum>k) {
			sum-=a[l];
			l++;
		}
		if(sum==k)
		cnt=min(cnt,i-l+1);
	}
	cout<<cnt<<endl;
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	map<int,int>mp;
	mp[0]=1;
	int sum=0,ans=INT_MAX;
	for(int i=1;i<=n;i++) {
		sum+=a[i];
		if(mp.count(sum-k)) {
			ans=min(ans,i-mp[sum-k]);
		}
		mp[sum]=i;
	}
	if(ans==INT_MAX) {
		cout<<"-1"<<endl;
	}
	else {
		cout<<ans<<endl;
	}
}