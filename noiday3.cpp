#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	int a[n];
	priority_queue<ll,vector<ll>,greater<ll>>pq;
	for(int&x:a) {
		cin>>x;
		pq.push(x);
	}
	ll sum=0;
	int MOD=1e9+7;
	while(pq.size()>1) {
		int total=0;
		int s1=pq.top();
		pq.pop();
		int s2=pq.top();
		pq.pop();
		total=s1+s2;
		sum+=1ll*total;
		sum%=MOD;
		pq.push(total);
	}
	cout<<sum<<endl;
}