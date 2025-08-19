#include<bits/stdc++.h>
using namespace std;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	vector<pair<int,int>>v;
	for(int x:a) {
		bool ok=false;
		for(auto &it:v) {
			if(it.first==x) {
				it.second++;
				ok=true;
				break;
			}
		}
		if(ok==false) {
			v.push_back({x,1});
		}
	}
	for(auto it:v) {
		cout<<it.first<<" "<<it.second;
	}
}