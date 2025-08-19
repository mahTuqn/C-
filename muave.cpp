#include<bits/stdc++.h>
using namespace std;
int cmp(pair<int,int>a,pair<int,int>b) {
	return a.first<b.first;
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		pair<int,int>p[n];
		for(int i=0;i<n;i++) {
			cin>>p[i].first>>p[i].second;
		}
		sort(p,p+n,cmp);
		int ans=p[0].first+p[0].second;
		for(int i=1;i<n;i++) {
			if(p[i].first<ans) {
				ans+=p[i].second;
			}
			else {
				ans=p[i].first+p[i].second;
			}
		}
		cout<<ans<<endl;
	}
}