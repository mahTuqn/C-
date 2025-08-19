#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		int pos[101]={0};
		for(int i=0;i<m;i++) {
			int x;cin>>x;
			pos[x-1]=1;
		}
		for(int i=0;i<n;i++) {
			if(pos[i]==0) {
				continue;
			}
			int idx=i;
			while(idx<n && pos[idx]==1) {
				idx++;
			}
			sort(a+i,a+idx+1);
			i=idx;
		}
		int ok=1;
		for(int i=0;i<n-1;i++) {
			if(a[i]>a[i+1]) {
				ok=0;
				break;
			}
		}
		if(ok==1) {
			cout<<"YES"<<endl;
		}
		else {
			cout<<"NO"<<endl;
		}
	}
}