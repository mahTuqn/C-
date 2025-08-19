#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main() {
	int n;cin>>n;
	int a[n];
	for(int&x:a) {
		cin>>x;
	}
	priority_queue<int,vector<int>,greater<int>>pq;
	for(int i=0;i<n;i++) {
		pq.push(a[i]);
	}
	ll sum=0;
	while(!pq.empty()){
		int tong=0;
		int top=pq.top();
		pq.pop();
		int top1=pq.top();
		pq.pop();
		tong+=top+top1;
		pq.push(tong);
		sum+=tong;
		if(pq.size()==1) {
			break;
		}
	}
	cout<<sum<<endl;
}