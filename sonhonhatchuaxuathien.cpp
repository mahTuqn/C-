/*#include<bits/stdc++.h>
using namespace std;
int cnt[1000];
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		memset(cnt,0,sizeof(cnt));
		for(int i=0;i<n;i++) {
			cin>>a[i];
			if(a[i]>0)
			cnt[a[i]]++;
		}
		for(int i=1;i<1000;i++) {
			if(cnt[i]==0) {
				cout<<i<<" ";
				break;
			}
		}
		cout<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		map<int,int>mp;
		for(int i=0;i<n;i++) {
			int x;cin>>x;
			if(x>0) {
				mp[x]++;
			}
			
		}
		for(int i=1;i<=10000;i++) {
			if(mp[i]<1) {
				cout<<i<<" ";
				break;
			}
		}
		cout<<endl;
	}
}