#include<bits/stdc++.h>
using namespace std;
int main() {
	int n,m;cin>>n>>m;
	int a[n],b[m];
	map<int,int>x,y;
	vector<pair<int,int>>v1,v2;
	for(int i=0;i<n;i++) {
		cin>>a[i];
		x[a[i]]++;
	} 
	for(int i=0;i<m;i++) {
		cin>>b[i];
		y[b[i]]++;
	}
	for(auto it:x) {
		v1.push_back(it);
	}
	for(auto it:y) {
		v2.push_back(it);
	}
	int i=0,j=0;
	vector<int>hop,giao;
	while(i<v1.size() && j<v2.size()) {
		if(v1[i].first<v2[j].first) {
			hop.push_back(v1[i].first);
			i++;
		}
		else if(v1[i].first>v2[j].first) {
			hop.push_back(v2[j].first);
			j++;
		}
		else {
			hop.push_back(v1[i].first);
			giao.push_back(v1[i].first);
			i++;
			j++;
		}
	} 
	while(i<v1.size()) {
		hop.push_back(v1[i].first);
		i++;
	}
	while(j<v2.size()) {
		hop.push_back(v2[j].first);
		j++;
	}
	for(int x:giao) {
		cout<<x<<" ";
	}
	cout<<endl;
	for(int x:hop) {
		cout<<x<<" ";
	}
}