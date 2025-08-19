#include<bits/stdc++.h>
using namespace std;
int cnt[1001]={0};
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
		cnt[a[i]]++;
	} 
	int res=INT_MIN,ans;
	for(int i=0;i<n;i++) {
		if(cnt[a[i]]>res) {
			res=cnt[a[i]];
			ans=a[i];
		}
	}
	cout<<ans<<" "<<res<<endl;
}