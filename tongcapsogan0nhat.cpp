#include<bits/stdc++.h>
using namespace std;
int cmp(pair<int,int>a,pair<int,int>b) {
	if(abs(a.first)!=abs(b.first)) {
		return abs(a.first)<abs(b.first);
	}
	return a.second<b.second;
}
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		pair<int,int>p[n];
		for(int i=0;i<n;i++) {
			cin>>p[i].first;
			p[i].second=i;
		}
		sort(p,p+n,cmp);
		int sum=INT_MAX,res,ans;
		for(int i=1;i<n;i++) {
			int tmp=abs(p[i].first+p[i-1].first);
			if(sum>tmp) {
				sum=tmp;
				res=p[i].first+p[i-1].first;
				ans=min(p[i].second,p[i-1].second);
			}
			else if(sum==tmp) {
				if(ans>min(p[i].second,p[i-1].second)) {
					res=p[i].first+p[i-1].first;
					ans=min(p[i].second,p[i-1].second);
				}
			}
		}
		cout<<res<<endl;
	}
}