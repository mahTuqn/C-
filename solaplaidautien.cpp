/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		map<int,int>mp;
		int ok=0;
		for(int i=0;i<n;i++) {
			mp[a[i]]++;
			if(mp[a[i]]==2) {
				ok=1;
				cout<<a[i]<<endl;
				break;
			}
		}
		if(ok==0) {
			cout<<"-1"<<endl;
		}
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int cnt[1000]={0};
		int ok=0;
		for(int i=0;i<n;i++) {
			if(cnt[a[i]]==1) {
				ok=1;
				cout<<a[i]<<endl;
				break;
			}
			cnt[a[i]]=1;
		}
		if(ok==0) {
			cout<<"-1"<<endl;
		}
	}
}