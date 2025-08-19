#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,k;cin>>n>>k;
	vector<pair<int,int>>v(n);
	for(int i=0;i<n;i++) {
		cin>>v[i].first;
		v[i].second=i+1;
	}
	sort(v.begin(),v.end());
	int l=0,r=n-1;
	while(l<r) {
		int sum=v[l].first+v[r].first;
		if(sum==k) {
			cout<<v[l].second<<" "<<v[r].second<<endl;
			break;
		}
		else if(sum<k) {
			l++;
		}
		else {
			r--;
		}
	}
}