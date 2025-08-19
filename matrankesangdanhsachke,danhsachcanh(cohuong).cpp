#include<bits/stdc++.h>
using namespace std;
int n;
int a[1001][1001];
vector<int>ke[1001];
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			if(a[i][j]) {
				ke[i].push_back(j);
				cout<<i<<" "<<j<<endl;
			}
		}
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
		cout<<i<<" : ";
		for(int x:ke[i]) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}