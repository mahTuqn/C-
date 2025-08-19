#include<bits/stdc++.h>
using namespace std;
int cnt[100001];
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		int min_pos=INT_MAX,max_pos=INT_MIN;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			cnt[a[i]]++;
			min_pos=min(min_pos,a[i]);
			max_pos=max(max_pos,a[i]);
		}
		int count=0;
		for(int i=min_pos;i<=max_pos;i++) {
			if(cnt[i]<1) {
				count++;
			}
		}
		cout<<count<<endl;
		memset(cnt,0,sizeof(cnt));
	}
}