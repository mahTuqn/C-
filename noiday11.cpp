#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	int a[n];
	priority_queue<int,vector<int>,greater<int>>pq;
	for(int&x:a) {
		cin>>x;
		pq.push(x);
	}
	ll sum=0;
	while(pq.size()>1) {
		int total=0;
		int s1=pq.top();
		pq.pop();
		int s2=pq.top();
		pq.pop();
		total=s1+s2;
		sum+=1ll*total;
		pq.push(total);
	}
	cout<<sum<<endl;
}