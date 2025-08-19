#include<bits/stdc++.h>
#include<deque>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		vector<int>v(n);
		priority_queue<int,vector<int>,greater<int>>pq;
		for(int i=0;i<n;i++) {
			cin>>v[i];
			pq.push(v[i]);
		}
		int total=0;
		while(!pq.empty()) {
			int sum=0;
			int x=pq.top();
			pq.pop();
			int y=pq.top();
			pq.pop();
			sum=x+y;
			pq.push(sum);
			total+=sum;
			if(pq.size()==1) {
				break;
			}
		}
		cout<<total<<endl;
	}
	return 0;
}