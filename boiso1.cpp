#include<bits/stdc++.h>
using namespace std;
int main() {
	queue<string>q;
	vector<long long>v;
	q.push("8");
	v.push_back(8);
	while(1) {
		string top=q.front();
		q.pop();
		if(top.length()==17) {
			break;
		}
		q.push(top+"0");
		q.push(top+"8");
		v.push_back(stoll(top+"0"));
		v.push_back(stoll(top+"8"));
	}
	long long a[1000]={0};
	for(int i=1;i<=1000;i++) {
		for(long long x:v) {
			if(x%i==0 && a[i]==0) {
				a[i]=x;
			}
		}
	}
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		cout<<a[n]<<endl;
	}
}