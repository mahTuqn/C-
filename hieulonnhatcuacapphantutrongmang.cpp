#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int &x:a) {
			cin>>x;
		}
		int res=INT_MIN;
		int min_value=a[0];
		for(int i=1;i<n;i++) {
			if(a[i]>min_value) {
				res=max(res,a[i]-min_value);
			}
			min_value=min(a[i],min_value);
		}
		if(res==INT_MIN) {
			res=-1;
		}
		cout<<res<<endl;
	}	
}