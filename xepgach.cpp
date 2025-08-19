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
		sort(a,a+n,greater<int>());
		int k=a[0];//do cung
		int cnt=1;
		for(int i=1;i<n;i++) {
			if(k>=1) {
				k=min(k-1,a[i]);
				cnt++;
			}
			else {
				break;
			}
		}
		cout<<cnt<<endl;
	}
}