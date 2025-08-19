#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	for(int i=1;i<=t;i++) {
		int n,k;cin>>n>>k;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		}
		sort(a,a+n);
		int cnt=1;
		for(int i=1;i<n;i++) {
			if(a[i]-a[i-1]<=k) {
				continue;
			}
			else {
				cnt++;
			}
		}
		cout<<"Case #"<<i<<":"<<cnt<<endl;
	}
}