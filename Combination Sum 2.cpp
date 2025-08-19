#include<bits/stdc++.h>
using namespace std;
int n,k;
vector<int>prime;
int x[500];
vector<vector<int>>v;
int cnt=0;
bool nt(int n) {
	for(int i=2;i<=sqrt(n);i++) {
		if(n%i==0) {
			return false;
		}
	}
	return n>1;
}
void ktao() {
	for(int i=1;i<=500;i++) {
		if(nt(i)) {
			prime.push_back(i);
		}
	}
}
void Try(int i,int pos,int sum) {
	for(int j=pos;j<=prime.size();j++) {
		x[i]=prime[j-1];
		cnt++;
		if(sum+prime[j-1]==n && cnt==k) {
			vector<int>tmp(x+1,x+i+1);
			v.push_back(tmp);
		}
		else if(sum+prime[j-1]<n && cnt<k) {
			Try(i+1,j+1,sum+prime[j-1]);
		}
		cnt--;
	}
}
int main() {
	cin>>n>>k;
	ktao();
	Try(1,1,0);
	if(v.size()==0) {
		cout<<"NOT FOUND"<<endl;
		return 0;
	}
	for(vector<int>it:v) {
		for(int x:it) {
			cout<<x<<" ";
		}
		cout<<endl;
	}
}