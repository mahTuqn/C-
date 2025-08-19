#include<bits/stdc++.h>
using namespace std;
int n,a[1005];
int mt[100][100];
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=n;j++) {
				cin>>mt[i][j];
			}
		}
		for(int i=1;i<=n;i++) {
			a[i]=i;
		}
		set<int>se;
		do{
			int sum=0;
			for(int i=1;i<=n;i++) {
				sum+=mt[i][a[i]];
			}
			se.insert(sum);
		}while(next_permutation(a+1,a+n+1));
		cout<<*se.rbegin()<<endl;
	}
}