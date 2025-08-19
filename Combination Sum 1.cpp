#include<bits/stdc++.h>
using namespace std;
int n,k,a[100],x[100];
vector<vector<int>>v;
int cnt=0,sum=0;
void Try(int i,int pos) {
	for(int j=pos;j<=9;j++) {
		x[i]=j;
		cnt++;
		sum+=j;
		if(sum==n && cnt==k) {
			vector<int>tmp(x+1,x+i+1);
			v.push_back(tmp);
		}
		else if(sum<n && cnt<k) {
			Try(i+1,j+1);
		}
		sum-=j;
		cnt--;
	}
}
int main() {
	cin>>n>>k;
	Try(1,1);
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