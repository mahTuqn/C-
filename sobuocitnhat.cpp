#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	vector<int>v;
	for(int i=0;i<n;i++) {
		auto it=lower_bound(v.begin(),v.end(),a[i]);
		if(it==v.end()) {
			v.push_back(a[i]);
		}
		else {
			*it=a[i];
		}
	}
	cout<<n-v.size()<<endl;
}
/*#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	int F[101];
	int ans=INT_MIN;
	for(int i=0;i<n;i++) {
		F[i]=1;
		for(int j=0;j<i;j++) {
			if(a[j]<a[i]) {
				F[i]=max(F[i],F[j]+1);
			}
		}
		ans=max(ans,F[i]);
	}
	cout<<n-ans<<endl;
}*/