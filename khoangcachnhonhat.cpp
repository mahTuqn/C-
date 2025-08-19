/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int&x:a) {
			cin>>x;
		}
		int res=INT_MAX;
		for(int i=0;i<n;i++) {
			for(int j=i+1;j<n;j++) {
				res=min(res,max(a[i],a[j])-min(a[i],a[j]));
			}
		}
		cout<<res<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		for(int&x:a) {
			cin>>x;
		}
		sort(a,a+n);
		int res=INT_MAX;
		for(int i=0;i<n-1;i++) {
			res=min(res,a[i+1]-a[i]);
		}
		cout<<res<<endl;
	}
}