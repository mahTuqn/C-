#include<bits/stdc++.h>
using namespace std;
int a[100],n,k,ok;
int sum=0;
vector<vector<int>>v;
vector<int>tmp;
void Try(int i,int pos) {
	for(int j=pos;j<n;j++) {
		tmp.push_back(a[j]);
		sum+=a[j];
		if(sum==k && i<n) {
			v.push_back(tmp);
		}
		else
		Try(i+1,j+1);
		sum-=a[j];
		tmp.pop_back();
	}
}
int main() {
	cin>>n>>k;
	for(int i=0;i<n;i++) {
		cin>>a[i];
	}
	ok=1;
	Try(0,0);
	for(auto it:v) {
		for(int x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}