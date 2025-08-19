#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main() {
	int n;cin>>n;
	int x;cin>>x;
	vector<int>a(n);
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	auto it=upper_bound(a.begin(),a.end(),x);
	cout<<*it<<endl;
	cout<<it-a.begin()<<endl;
	cout<<distance(a.begin(),it)<<endl;
}