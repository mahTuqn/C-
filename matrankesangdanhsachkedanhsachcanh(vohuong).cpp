#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>ke[1001];
int a[1001][1001];
void nhap() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			if(a[i][j]==1) {	
				if(j<=i) {
					ke[i].push_back(j);
					ke[j].push_back(i);
					cout<<i<<" "<<j<<endl;
				}
			}
		}
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
		cout<<i<<" : ";
		for(auto it:ke[i]) {
			cout<<it<<" ";
		}
		cout<<endl;
	}
}