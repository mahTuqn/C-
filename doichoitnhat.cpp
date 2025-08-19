#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		vector<pair<int,int>>v(n);
		for(int i=0;i<n;i++) {
			int x;cin>>x;
			v[i].first=x;
			v[i].second=i;
		}
		sort(v.begin(),v.end());
		int cnt=0;
		for(int i=0;i<n;i++) {
			if(v[i].second!=i) {
				swap(v[i].first,v[v[i].second].first);
				swap(v[i].second,v[v[i].second].second);
				if(v[i].second!=i) {
					i--;
				}
				cnt++;
			}
		}
		cout<<cnt<<endl;
	}
}