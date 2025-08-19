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
		int ans=a[0];
		for(int i=1;i<n;i++) {
			ans^=a[i];
		}
		cout<<ans<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
map<int,int>mp;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
			mp[a[i]]++;
		}
		for(auto it:mp) {
			if(it.second % 2!=0) {
				cout<<it.first<<" ";
			}
		}
		cout<<endl;
		mp.clear();
	}
	return 0;
}
