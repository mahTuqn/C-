#include<bits/stdc++.h>
using namespace std;
int cnt[1000]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		int n;
		cin>>n;
		memset(cnt,0,sizeof(cnt));
		for(int i=0;i<n;i++) {
			int x;
			cin>>x;
			if(x>0) {
				cnt[x]=1;
			}
		}
		for(int i=1;i<1000;i++) {
			if(cnt[i]!=1) {
				cout<<i;
				break;
			}
		}
	}
}