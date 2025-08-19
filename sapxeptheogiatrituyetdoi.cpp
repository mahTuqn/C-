/*#include<bits/stdc++.h>
using namespace std;
int n,x;
int cmp(int a,int b) {
	return abs(x-a)<abs(x-b);
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		cin>>x;
		int a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i];
		} 
		stable_sort(a,a+n,cmp);
		for(int i=0;i<n;i++) {
			cout<<a[i]<<" ";
		}
		cout<<endl;
	}
}*/
#include<bits/stdc++.h>
using namespace std;
int n,x;
int cmp(pair<int,int>a,pair<int,int>b) {
	if(abs(x-a.first)!=abs(x-b.first)) {
		return abs(x-a.first)<abs(b.first-x);
	}
	return a.second<b.second;
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n>>x;
		pair<int,int>a[n];
		for(int i=0;i<n;i++) {
			cin>>a[i].first;
			a[i].second=i;
		}
		sort(a,a+n,cmp);
		for(int i=0;i<n;i++) {
			cout<<a[i].first<<" ";
		}
		cout<<endl;
	}
}