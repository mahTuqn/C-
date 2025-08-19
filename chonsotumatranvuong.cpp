/*#include<bits/stdc++.h>
using namespace std;
int n,k,a[1001],ok,cnt;
int mt[100][100];
int main() {
	cin>>n>>k;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>mt[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		a[i]=i;
	}
	vector<vector<int>>v;
	do{
		int sum=0;
		for(int i=1;i<=n;i++) {
			sum+=mt[i][a[i]];
		}
		if(sum==k) {
			vector<int>tmp(a+1,a+n+1);
			v.push_back(tmp);
		}
	}while(next_permutation(a+1,a+n+1));
	cout<<v.size()<<endl;
	for(vector<int>it:v) {
		for(int x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
	return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int n,k,a[1001],ok;
int mt[100][100];
void ktao() {
	for(int i=1;i<=n;i++) {
		a[i]=i;
	}
}
void next() {
	int i=n-1;
	while(i>=1 && a[i]>a[i+1]) {
		i--;
	}
	if(i==0) {
		ok=0;
	}
	else {
		int j=n;
		while(a[i]>a[j]) {
			j--;
		}
		swap(a[i],a[j]);
		reverse(a+i+1,a+n+1);
	}
}
int main() {
	cin>>n>>k;
	ok=1;
	ktao();
	vector<vector<int>>v;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>mt[i][j];
		}
	}
	while(ok) {
		int sum=0;
		for(int i=1;i<=n;i++) {
			sum+=mt[i][a[i]];
		}
		if(sum==k) {
			vector<int>tmp(a+1,a+n+1);
			v.push_back(tmp);
		}
		next();
	}
	for(vector<int>it : v) {
		for(int x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
	return 0;
}