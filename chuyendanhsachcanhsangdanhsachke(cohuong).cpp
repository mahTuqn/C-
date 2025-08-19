#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
		cout<<i<<" : ";
		for(auto it:ke[i]) {
			cout<<it<<" ";
		}
		cout<<endl;
	}
}