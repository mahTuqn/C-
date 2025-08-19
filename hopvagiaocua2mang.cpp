#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int m;cin>>m;
		int a[n],b[m];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		for(int j=0;j<m;j++) {
			cin>>b[j];
		}
		int i=0,j=0;
		vector<int>hop,giao;
		while(i<n && j<m) {
			if(a[i]==b[j]) {
				hop.push_back(a[i]);
				giao.push_back(a[i]);
				i++;j++;
			}
			else if(a[i]<b[j]) {
				hop.push_back(a[i]);
				i++;
			}
			else {
				hop.push_back(b[j]);
				j++;
			}
		}
		while(i<n) {
			hop.push_back(a[i]);
			i++;
		}
		while(j<m) {
			hop.push_back(b[j]);
			j++;
		}
		for(int x:hop) {
			cout<<x<<" ";
		}
		cout<<endl;
		for(int x:giao) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}